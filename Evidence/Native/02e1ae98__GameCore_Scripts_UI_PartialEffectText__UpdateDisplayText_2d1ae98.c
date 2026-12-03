/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$UpdateDisplayText
void _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText (_GameCore_Scripts_UI_PartialEffectText_o* __this, System_String_o* defaultMessage, System_String_o* specialMessage, System_String_o* separator, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Scripts.UI.PartialEffectText$$UpdateDisplayText
   void _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText
   (_GameCore_Scripts_UI_PartialEffectText_o* __this, System_String_o* defaultMessage,
   System_String_o* specialMessage, System_String_o* separator, const MethodInfo* method); */

ulong _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1ae98
                (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  puVar1 = PTR_DAT_0606e340;
  if ((bRam000000000646fba8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e340);
    bRam000000000646fba8 = 1;
  }
  lVar4 = FUN_028c269c(*(undefined8 *)puVar1,1);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar4 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  *(undefined8 *)(lVar4 + 0x20) = param_3;
  thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),param_3);
  if ((bRam000000000646fba9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_0606e908);
    FUN_028c25b8(PTR_DAT_0606e340);
    bRam000000000646fba9 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
    lVar5 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,1);
    if (lVar5 != 0) {
      if (*(int *)(lVar5 + 0x18) == 0) {
LAB_02e1b1ac:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      *(undefined8 *)(lVar5 + 0x20) = param_4;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),param_4);
      if (param_2 != 0) {
        lVar5 = System_String__Split_4d3b40c(param_2,lVar5,0,0);
        puVar1 = PTR_DAT_0606e908;
        plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e908);
        System_Text_StringBuilder___ctor_4d4312c(plVar6,0);
        plVar7 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar1);
        System_Text_StringBuilder___ctor_4d4312c(plVar7,0);
        puVar1 = PTR_DAT_0606f378;
        if (lVar5 != 0) {
          if (0 < (int)*(ulong *)(lVar5 + 0x18)) {
            uVar10 = 0;
            uVar8 = *(ulong *)(lVar5 + 0x18) & 0xffffffff;
            do {
              if (uVar8 <= uVar10) goto LAB_02e1b1ac;
              if (plVar6 == (long *)0x0) goto LAB_02e1b1b0;
              System_Text_StringBuilder__Append_4d44954
                        (plVar6,*(undefined8 *)(lVar5 + 0x20 + uVar10 * 8),0);
              if (*(uint *)(lVar5 + 0x18) <= uVar10) goto LAB_02e1b1ac;
              _GameCore_Scripts_UI_PartialEffectText__AppendInvisible_2d1b1b4
                        (plVar7,*(undefined8 *)(lVar5 + 0x20 + uVar10 * 8));
              if (uVar10 == *(int *)(lVar5 + 0x18) - 1) goto LAB_02e1b104;
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar3 = System_Math__Min_4eb3cd0(uVar10 & 0xffffffff,*(int *)(lVar4 + 0x18) + -1,0);
              if (*(uint *)(lVar4 + 0x18) <= uVar3) goto LAB_02e1b1ac;
              uVar11 = *(undefined8 *)(lVar4 + (long)(int)uVar3 * 8 + 0x20);
              _GameCore_Scripts_UI_PartialEffectText__AppendInvisible_2d1b1b4(plVar6,uVar11);
              if (plVar7 == (long *)0x0) goto LAB_02e1b1b0;
              System_Text_StringBuilder__Append_4d44954(plVar7,uVar11,0);
              uVar8 = (ulong)*(uint *)(lVar5 + 0x18);
              uVar10 = uVar10 + 1;
            } while ((long)uVar10 < (long)(int)*(uint *)(lVar5 + 0x18));
          }
          if (plVar6 != (long *)0x0) {
LAB_02e1b104:
            uVar9 = *(undefined8 *)(param_1 + 0x20);
            uVar11 = (**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_060711c8);
            }
            _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar11,0,0);
            if (plVar7 != (long *)0x0) {
              plVar6 = *(long **)(param_1 + 0x28);
              uVar11 = (**(code **)(*plVar7 + 0x168))(plVar7,*(undefined8 *)(*plVar7 + 0x170));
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
  if ((bRam000000000646fba7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646fba7 = 1;
  }
  puVar2 = PTR_DAT_0606e348;
  uVar11 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar11,param_2,0,0);
  plVar6 = *(long **)(param_1 + 0x28);
  uVar11 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
code_r0x02e110fc:
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar11,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
  uVar10 = System_String__op_Inequality_4d37bc4(uVar9,uVar11,0);
  if ((uVar10 & 1) != 0) {
    uVar10 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar11,*(undefined8 *)(*plVar6 + 0x560));
  }
  return uVar10;
}

