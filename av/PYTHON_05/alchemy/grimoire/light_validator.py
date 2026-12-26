
def validate_ingredients(ingredients: str) -> str:
    from .light_spellbook import light_spell_book_allowed_ingredients

    allowed_ingredients: list[str] = light_spell_book_allowed_ingredients()

    for i in allowed_ingredients:
        if i in ingredients.lower():
            return f"{ingredients}: VALID"

    return f"{ingredients}: INVALID"
