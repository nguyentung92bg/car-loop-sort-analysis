/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$.ctor
void _Project_Scripts_Gameplay_Items_Limousine_Limousine___ctor (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$.ctor
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine___ctor
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine___ctor_2b695e8(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06071288;
  if ((bRam000000000646ecd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071288);
    bRam000000000646ecd5 = 1;
  }
  uStack_28 = 0;
  System_ValueTuple_float__float____ctor_3e0fcbc
            (_UNK_012b5a14,_UNK_012b5ed4,&uStack_28,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0xd4) = uStack_28;
  uStack_30 = 0;
  System_ValueTuple_float__float____ctor_3e0fcbc
            (_UNK_012b5e14,_UNK_012b5e14,&uStack_30,*(undefined8 *)puVar2);
  uVar1 = _UNK_0127ee78;
  *(undefined8 *)(param_1 + 0xdc) = uStack_30;
  *(undefined8 *)(param_1 + 0x100) = uVar1;
  _Project_Scripts_Gameplay_Items_Vehicle___ctor_2b6829c(param_1);
  return;
}

