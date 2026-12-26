from .dark_spellbook import dark_spell_allowed_ingredients


def dark_validate_ingredients(ingredients: str) -> str:
    allowed_ingredients = dark_spell_allowed_ingredients()

    for i in allowed_ingredients:
        if i in ingredients.lower():
            return f"{ingredients}: VALID"

    return f"{ingredients}: INVALID"
