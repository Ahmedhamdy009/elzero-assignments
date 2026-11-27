/*
  name        [ Valid ]   [ Good Practice ]
  => Reason: اسم واضح على قواعد التسمية.

  NAME        [ Valid ]   [ Bad Practice ]
  => Reason: كتابة المتغيرات كلها Capital غير شائعة وتستخدم عادة للثوابت.

  1name       [ Not Valid ]
  => Reason: لا يمكن أن يبدأ اسم المتغير برقم.

  __name      [ Valid ]   [ Bad Practice ]
  => Reason: الأسماء التي تبدأ بـ __ حجز خاص للمترجم (Compiler Reserved).

  name@name   [ Not Valid ]
  => Reason: الرمز @ غير مسموح به في أسماء المتغيرات.

  name10name  [ Valid ]   [ Good Practice ]
  => Reason: اسم صحيح يبدأ بحرف ويحتوي أرقام فقط داخل الاسم.

  name!name   [ Not Valid ]
  => Reason: علامة ! غير مسموح بها في أسماء المتغيرات.

  first_NAME  [ Valid ]   [ Bad Practice ]
  => Reason: خلط غير متناسق بين الحروف الكبيرة والصغيرة.

  first_name  [ Valid ]   [ Good Practice ]
  => Reason: أسلوب تسمية واضح ومقبول جدًا (snake_case).

  firstName   [ Valid ]   [ Good Practice ]
  => Reason: أسلوب تسمية شائع في البرمجة (camelCase).

  first name  [ Not Valid ]
  => Reason: لا يمكن استخدام مسافة داخل اسم المتغير.

  fn          [ Valid ]   [ Bad Practice ]
  => Reason: اسم قصير وغير وصفي ولا يدل على معناه.

  public      [ Not Valid ]
  => Reason: كلمة محجوزة في C++ ولا يمكن استخدامها كمتغير.

  Public      [ Valid ]   [ Bad Practice ]
  => Reason: يبدأ بحرف كبير بدون سبب واضح والاسم غير وصفي.
*/
