from .dark_validator import dark_validate_ingredients


def dark_spell_allowed_ingredients() -> list[str]:
    return ["bats", "frogs", "arsenic", "eyeball"]


def dark_spell_record(spell_name: str, ingredients: str) -> str:
    valid = dark_validate_ingredients(ingredients)

    if valid.endswith(": VALID"):
        return f"{spell_name} recorded: {valid}"

    return f"{spell_name} rejected: {valid}"
