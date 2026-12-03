/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$.ctor
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$.ctor
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor_28de0ec(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_06071cf8;
  puVar3 = PTR_DAT_06071cf0;
  puVar2 = PTR_DAT_0606f978;
  puVar1 = PTR_DAT_0606f970;
  if ((bRam000000000646d679 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06071cf8);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06071cf0);
    bRam000000000646d679 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_int____ctor_358ace8(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

