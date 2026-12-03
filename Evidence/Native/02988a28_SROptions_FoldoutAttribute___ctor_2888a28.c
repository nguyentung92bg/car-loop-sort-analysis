/* IL2CPP: SROptions.FoldoutAttribute$$.ctor
void SROptions_FoldoutAttribute___ctor (SROptions_FoldoutAttribute_o* __this, System_String_o* name, bool expanded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: SROptions.FoldoutAttribute$$.ctor
   void SROptions_FoldoutAttribute___ctor (SROptions_FoldoutAttribute_o* __this, System_String_o*
   name, bool expanded, const MethodInfo* method); */

void SROptions_FoldoutAttribute___ctor_2888a28(long param_1,undefined8 param_2,byte param_3)

{
  System_Attribute___ctor_4edb298(param_1,0,param_3 & 1,0);
  *(undefined8 *)(param_1 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),param_2);
  *(byte *)(param_1 + 0x18) = param_3 & 1;
  return;
}

