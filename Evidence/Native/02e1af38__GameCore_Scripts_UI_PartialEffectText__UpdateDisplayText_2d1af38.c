/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$UpdateDisplayText
void _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText (_GameCore_Scripts_UI_PartialEffectText_o* __this, System_String_o* defaultMessage, System_String_array* specialMessages, System_String_o* separator, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$UpdateDisplayText
   void _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText
   (_GameCore_Scripts_UI_PartialEffectText_o* __this, System_String_o* defaultMessage,
   System_String_array* specialMessages, System_String_o* separator, const MethodInfo* method); */

ulong _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1af38
                (long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  if ((bRam000000000646fba9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_0606e908);
    FUN_028c25b8(PTR_DAT_0606e340);
    bRam000000000646fba9 = 1;
  }
  puVar2 = PTR_DAT_060711c8;
  if ((param_3 == 0) || (*(long *)(param_3 + 0x18) == 0)) {
    if ((bRam000000000646fba7 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_0606e348);
      bRam000000000646fba7 = 1;
    }
    puVar1 = PTR_DAT_0606e348;
    uVar10 = *(undefined8 *)(param_1 + 0x20);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar10,param_2,0,0);
    plVar5 = *(long **)(param_1 + 0x28);
    uVar10 = **(undefined8 **)(*(long *)puVar1 + 0xb8);
code_r0x02e110fc:
    if ((bRam000000000646fb4f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8,uVar10,0,0);
      bRam000000000646fb4f = 1;
    }
    if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = (**(code **)(*plVar5 + 0x548))(plVar5,*(undefined8 *)(*plVar5 + 0x550));
    uVar9 = System_String__op_Inequality_4d37bc4(uVar8,uVar10,0);
    if ((uVar9 & 1) != 0) {
      uVar9 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar10,*(undefined8 *)(*plVar5 + 0x560));
    }
    return uVar9;
  }
  lVar4 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,1);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
LAB_02e1b1ac:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar4 + 0x20) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),param_4);
    if (param_2 != 0) {
      lVar4 = System_String__Split_4d3b40c(param_2,lVar4,0,0);
      puVar2 = PTR_DAT_0606e908;
      plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e908);
      System_Text_StringBuilder___ctor_4d4312c(plVar5,0);
      plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Text_StringBuilder___ctor_4d4312c(plVar6,0);
      puVar2 = PTR_DAT_0606f378;
      if (lVar4 != 0) {
        if (0 < (int)*(ulong *)(lVar4 + 0x18)) {
          uVar9 = 0;
          uVar7 = *(ulong *)(lVar4 + 0x18) & 0xffffffff;
          do {
            if (uVar7 <= uVar9) goto LAB_02e1b1ac;
            if (plVar5 == (long *)0x0) goto LAB_02e1b1b0;
            System_Text_StringBuilder__Append_4d44954
                      (plVar5,*(undefined8 *)(lVar4 + 0x20 + uVar9 * 8),0);
            if (*(uint *)(lVar4 + 0x18) <= uVar9) goto LAB_02e1b1ac;
            _GameCore_Scripts_UI_PartialEffectText__AppendInvisible_2d1b1b4
                      (plVar6,*(undefined8 *)(lVar4 + 0x20 + uVar9 * 8));
            if (uVar9 == *(int *)(lVar4 + 0x18) - 1) goto LAB_02e1b104;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar3 = System_Math__Min_4eb3cd0(uVar9 & 0xffffffff,*(int *)(param_3 + 0x18) + -1,0);
            if (*(uint *)(param_3 + 0x18) <= uVar3) goto LAB_02e1b1ac;
            uVar10 = *(undefined8 *)(param_3 + (long)(int)uVar3 * 8 + 0x20);
            _GameCore_Scripts_UI_PartialEffectText__AppendInvisible_2d1b1b4(plVar5,uVar10);
            if (plVar6 == (long *)0x0) goto LAB_02e1b1b0;
            System_Text_StringBuilder__Append_4d44954(plVar6,uVar10,0);
            uVar7 = (ulong)*(uint *)(lVar4 + 0x18);
            uVar9 = uVar9 + 1;
          } while ((long)uVar9 < (long)(int)*(uint *)(lVar4 + 0x18));
        }
        if (plVar5 != (long *)0x0) {
LAB_02e1b104:
          uVar8 = *(undefined8 *)(param_1 + 0x20);
          uVar10 = (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined8 *)(*plVar5 + 0x170));
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar10,0,0);
          if (plVar6 != (long *)0x0) {
            plVar5 = *(long **)(param_1 + 0x28);
            uVar10 = (**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
            goto code_r0x02e110fc;
          }
        }
      }
    }
  }
LAB_02e1b1b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

