/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$UpdateDisplayText
void _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText (_GameCore_Scripts_UI_PartialEffectText_o* __this, System_String_o* defaultMessage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$UpdateDisplayText
   void _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText
   (_GameCore_Scripts_UI_PartialEffectText_o* __this, System_String_o* defaultMessage, const
   MethodInfo* method); */

ulong _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1adf8
                (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646fba7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646fba7 = 1;
  }
  puVar1 = PTR_DAT_0606e348;
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,param_2,0,0);
  plVar5 = *(long **)(param_1 + 0x28);
  uVar6 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar6,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
  uVar4 = System_String__op_Inequality_4d37bc4(uVar3,uVar6,0);
  if ((uVar4 & 1) != 0) {
    uVar4 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar6,*(undefined8 *)(*plVar5 + 0x560));
  }
  return uVar4;
}

