using UnityEngine;

[AddComponentMenu("NGUI/Interaction/Input Validator")]
[RequireComponent(typeof(UIInput))]
public class UIInputValidator : MonoBehaviour
{
	public enum Validation
	{
		None,
		Integer,
		Float,
		Alphanumeric,
		Username,
		Name
	}

	public Validation logic;

	private void Start()
	{
	}

	private char Validate(string text, char ch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
