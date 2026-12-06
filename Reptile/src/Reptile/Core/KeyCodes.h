#pragma once

namespace Reptile
{
	typedef enum class KeyCode : uint16_t
	{
		// From glfw3.h
		Space = 32,
		Apostrophe = 39, /* ' */
		Comma = 44, /* , */
		Minus = 45, /* - */
		Period = 46, /* . */
		Slash = 47, /* / */

		D0 = 48, /* 0 */
		D1 = 49, /* 1 */
		D2 = 50, /* 2 */
		D3 = 51, /* 3 */
		D4 = 52, /* 4 */
		D5 = 53, /* 5 */
		D6 = 54, /* 6 */
		D7 = 55, /* 7 */
		D8 = 56, /* 8 */
		D9 = 57, /* 9 */

		Semicolon = 59, /* ; */
		Equal = 61, /* = */

		A = 65,
		B = 66,
		C = 67,
		D = 68,
		E = 69,
		F = 70,
		G = 71,
		H = 72,
		I = 73,
		J = 74,
		K = 75,
		L = 76,
		M = 77,
		N = 78,
		O = 79,
		P = 80,
		Q = 81,
		R = 82,
		S = 83,
		T = 84,
		U = 85,
		V = 86,
		W = 87,
		X = 88,
		Y = 89,
		Z = 90,

		LeftBracket = 91,  /* [ */
		Backslash = 92,  /* \ */
		RightBracket = 93,  /* ] */
		GraveAccent = 96,  /* ` */

		World1 = 161, /* non-US #1 */
		World2 = 162, /* non-US #2 */

		/* Function keys */
		Escape = 256,
		Enter = 257,
		Tab = 258,
		Backspace = 259,
		Insert = 260,
		Delete = 261,
		Right = 262,
		Left = 263,
		Down = 264,
		Up = 265,
		PageUp = 266,
		PageDown = 267,
		Home = 268,
		End = 269,
		CapsLock = 280,
		ScrollLock = 281,
		NumLock = 282,
		PrintScreen = 283,
		Pause = 284,
		F1 = 290,
		F2 = 291,
		F3 = 292,
		F4 = 293,
		F5 = 294,
		F6 = 295,
		F7 = 296,
		F8 = 297,
		F9 = 298,
		F10 = 299,
		F11 = 300,
		F12 = 301,
		F13 = 302,
		F14 = 303,
		F15 = 304,
		F16 = 305,
		F17 = 306,
		F18 = 307,
		F19 = 308,
		F20 = 309,
		F21 = 310,
		F22 = 311,
		F23 = 312,
		F24 = 313,
		F25 = 314,

		/* Keypad */
		KP0 = 320,
		KP1 = 321,
		KP2 = 322,
		KP3 = 323,
		KP4 = 324,
		KP5 = 325,
		KP6 = 326,
		KP7 = 327,
		KP8 = 328,
		KP9 = 329,
		KPDecimal = 330,
		KPDivide = 331,
		KPMultiply = 332,
		KPSubtract = 333,
		KPAdd = 334,
		KPEnter = 335,
		KPEqual = 336,

		LeftShift = 340,
		LeftControl = 341,
		LeftAlt = 342,
		LeftSuper = 343,
		RightShift = 344,
		RightControl = 345,
		RightAlt = 346,
		RightSuper = 347,
		Menu = 348
	} Key;

	inline std::ostream& operator<<(std::ostream& os, KeyCode keyCode)
	{
		os << static_cast<int32_t>(keyCode);
		return os;
	}
}

// From glfw3.h
#define HZ_KEY_SPACE           ::Reptile::Key::Space
#define HZ_KEY_APOSTROPHE      ::Reptile::Key::Apostrophe    /* ' */
#define HZ_KEY_COMMA           ::Reptile::Key::Comma         /* , */
#define HZ_KEY_MINUS           ::Reptile::Key::Minus         /* - */
#define HZ_KEY_PERIOD          ::Reptile::Key::Period        /* . */
#define HZ_KEY_SLASH           ::Reptile::Key::Slash         /* / */
#define HZ_KEY_0               ::Reptile::Key::D0
#define HZ_KEY_1               ::Reptile::Key::D1
#define HZ_KEY_2               ::Reptile::Key::D2
#define HZ_KEY_3               ::Reptile::Key::D3
#define HZ_KEY_4               ::Reptile::Key::D4
#define HZ_KEY_5               ::Reptile::Key::D5
#define HZ_KEY_6               ::Reptile::Key::D6
#define HZ_KEY_7               ::Reptile::Key::D7
#define HZ_KEY_8               ::Reptile::Key::D8
#define HZ_KEY_9               ::Reptile::Key::D9
#define HZ_KEY_SEMICOLON       ::Reptile::Key::Semicolon     /* ; */
#define HZ_KEY_EQUAL           ::Reptile::Key::Equal         /* = */
#define HZ_KEY_A               ::Reptile::Key::A
#define HZ_KEY_B               ::Reptile::Key::B
#define HZ_KEY_C               ::Reptile::Key::C
#define HZ_KEY_D               ::Reptile::Key::D
#define HZ_KEY_E               ::Reptile::Key::E
#define HZ_KEY_F               ::Reptile::Key::F
#define HZ_KEY_G               ::Reptile::Key::G
#define HZ_KEY_H               ::Reptile::Key::H
#define HZ_KEY_I               ::Reptile::Key::I
#define HZ_KEY_J               ::Reptile::Key::J
#define HZ_KEY_K               ::Reptile::Key::K
#define HZ_KEY_L               ::Reptile::Key::L
#define HZ_KEY_M               ::Reptile::Key::M
#define HZ_KEY_N               ::Reptile::Key::N
#define HZ_KEY_O               ::Reptile::Key::O
#define HZ_KEY_P               ::Reptile::Key::P
#define HZ_KEY_Q               ::Reptile::Key::Q
#define HZ_KEY_R               ::Reptile::Key::R
#define HZ_KEY_S               ::Reptile::Key::S
#define HZ_KEY_T               ::Reptile::Key::T
#define HZ_KEY_U               ::Reptile::Key::U
#define HZ_KEY_V               ::Reptile::Key::V
#define HZ_KEY_W               ::Reptile::Key::W
#define HZ_KEY_X               ::Reptile::Key::X
#define HZ_KEY_Y               ::Reptile::Key::Y
#define HZ_KEY_Z               ::Reptile::Key::Z
#define HZ_KEY_LEFT_BRACKET    ::Reptile::Key::LeftBracket   /* [ */
#define HZ_KEY_BACKSLASH       ::Reptile::Key::Backslash     /* \ */
#define HZ_KEY_RIGHT_BRACKET   ::Reptile::Key::RightBracket  /* ] */
#define HZ_KEY_GRAVE_ACCENT    ::Reptile::Key::GraveAccent   /* ` */
#define HZ_KEY_WORLD_1         ::Reptile::Key::World1        /* non-US #1 */
#define HZ_KEY_WORLD_2         ::Reptile::Key::World2        /* non-US #2 */

/* Function keys */
#define HZ_KEY_ESCAPE          ::Reptile::Key::Escape
#define HZ_KEY_ENTER           ::Reptile::Key::Enter
#define HZ_KEY_TAB             ::Reptile::Key::Tab
#define HZ_KEY_BACKSPACE       ::Reptile::Key::Backspace
#define HZ_KEY_INSERT          ::Reptile::Key::Insert
#define HZ_KEY_DELETE          ::Reptile::Key::Delete
#define HZ_KEY_RIGHT           ::Reptile::Key::Right
#define HZ_KEY_LEFT            ::Reptile::Key::Left
#define HZ_KEY_DOWN            ::Reptile::Key::Down
#define HZ_KEY_UP              ::Reptile::Key::Up
#define HZ_KEY_PAGE_UP         ::Reptile::Key::PageUp
#define HZ_KEY_PAGE_DOWN       ::Reptile::Key::PageDown
#define HZ_KEY_HOME            ::Reptile::Key::Home
#define HZ_KEY_END             ::Reptile::Key::End
#define HZ_KEY_CAPS_LOCK       ::Reptile::Key::CapsLock
#define HZ_KEY_SCROLL_LOCK     ::Reptile::Key::ScrollLock
#define HZ_KEY_NUM_LOCK        ::Reptile::Key::NumLock
#define HZ_KEY_PRINT_SCREEN    ::Reptile::Key::PrintScreen
#define HZ_KEY_PAUSE           ::Reptile::Key::Pause
#define HZ_KEY_F1              ::Reptile::Key::F1
#define HZ_KEY_F2              ::Reptile::Key::F2
#define HZ_KEY_F3              ::Reptile::Key::F3
#define HZ_KEY_F4              ::Reptile::Key::F4
#define HZ_KEY_F5              ::Reptile::Key::F5
#define HZ_KEY_F6              ::Reptile::Key::F6
#define HZ_KEY_F7              ::Reptile::Key::F7
#define HZ_KEY_F8              ::Reptile::Key::F8
#define HZ_KEY_F9              ::Reptile::Key::F9
#define HZ_KEY_F10             ::Reptile::Key::F10
#define HZ_KEY_F11             ::Reptile::Key::F11
#define HZ_KEY_F12             ::Reptile::Key::F12
#define HZ_KEY_F13             ::Reptile::Key::F13
#define HZ_KEY_F14             ::Reptile::Key::F14
#define HZ_KEY_F15             ::Reptile::Key::F15
#define HZ_KEY_F16             ::Reptile::Key::F16
#define HZ_KEY_F17             ::Reptile::Key::F17
#define HZ_KEY_F18             ::Reptile::Key::F18
#define HZ_KEY_F19             ::Reptile::Key::F19
#define HZ_KEY_F20             ::Reptile::Key::F20
#define HZ_KEY_F21             ::Reptile::Key::F21
#define HZ_KEY_F22             ::Reptile::Key::F22
#define HZ_KEY_F23             ::Reptile::Key::F23
#define HZ_KEY_F24             ::Reptile::Key::F24
#define HZ_KEY_F25             ::Reptile::Key::F25

/* Keypad */
#define HZ_KEY_KP_0            ::Reptile::Key::KP0
#define HZ_KEY_KP_1            ::Reptile::Key::KP1
#define HZ_KEY_KP_2            ::Reptile::Key::KP2
#define HZ_KEY_KP_3            ::Reptile::Key::KP3
#define HZ_KEY_KP_4            ::Reptile::Key::KP4
#define HZ_KEY_KP_5            ::Reptile::Key::KP5
#define HZ_KEY_KP_6            ::Reptile::Key::KP6
#define HZ_KEY_KP_7            ::Reptile::Key::KP7
#define HZ_KEY_KP_8            ::Reptile::Key::KP8
#define HZ_KEY_KP_9            ::Reptile::Key::KP9
#define HZ_KEY_KP_DECIMAL      ::Reptile::Key::KPDecimal
#define HZ_KEY_KP_DIVIDE       ::Reptile::Key::KPDivide
#define HZ_KEY_KP_MULTIPLY     ::Reptile::Key::KPMultiply
#define HZ_KEY_KP_SUBTRACT     ::Reptile::Key::KPSubtract
#define HZ_KEY_KP_ADD          ::Reptile::Key::KPAdd
#define HZ_KEY_KP_ENTER        ::Reptile::Key::KPEnter
#define HZ_KEY_KP_EQUAL        ::Reptile::Key::KPEqual

#define HZ_KEY_LEFT_SHIFT      ::Reptile::Key::LeftShift
#define HZ_KEY_LEFT_CONTROL    ::Reptile::Key::LeftControl
#define HZ_KEY_LEFT_ALT        ::Reptile::Key::LeftAlt
#define HZ_KEY_LEFT_SUPER      ::Reptile::Key::LeftSuper
#define HZ_KEY_RIGHT_SHIFT     ::Reptile::Key::RightShift
#define HZ_KEY_RIGHT_CONTROL   ::Reptile::Key::RightControl
#define HZ_KEY_RIGHT_ALT       ::Reptile::Key::RightAlt
#define HZ_KEY_RIGHT_SUPER     ::Reptile::Key::RightSuper
#define HZ_KEY_MENU            ::Reptile::Key::Menu