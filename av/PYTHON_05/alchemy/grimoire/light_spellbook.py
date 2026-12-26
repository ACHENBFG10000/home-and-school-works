def light_spell_book_allowed_ingredients() -> list[str]:
    return ["earth", "air", "fire", "water"]


def light_spell_record(spell_name: str, ingredients: str) -> str:
    from .light_validator import validate_ingredients

    valid = validate_ingredients(ingredients)

    if valid.endswith(": VALID"):
        return f"{spell_name} recorded: {valid}"

    return f"{spell_name} rejected: {valid}"
