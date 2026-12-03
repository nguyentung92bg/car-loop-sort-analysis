/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$SetVisibility
void _GameCore_Scripts_Utilities_RectCullingChecker__SetVisibility (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, bool isVisible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RectCullingChecker$$SetVisibility
   void _GameCore_Scripts_Utilities_RectCullingChecker__SetVisibility
   (_GameCore_Scripts_Utilities_RectCullingChecker_o* __this, bool isVisible, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_RectCullingChecker__SetVisibility_2d03b9c
               (long param_1,byte param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  byte abStack_64 [4];
  
  if ((bRam000000000646fae2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060897d8);
    bRam000000000646fae2 = 1;
  }
  if (*(byte *)(param_1 + 0x28) != (param_2 & 1)) {
    lVar5 = *(long *)(param_1 + 0x20);
    *(byte *)(param_1 + 0x28) = param_2 & 1;
    if (lVar5 != 0) {
      lVar9 = *(long *)PTR_DAT_060897d8;
      if ((bRam0000000006472fe3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06098978);
        FUN_028c25b8(PTR_DAT_06098980);
        FUN_028c25b8(PTR_DAT_06098988);
        FUN_028c25b8(PTR_DAT_0606da70);
        bRam0000000006472fe3 = 1;
      }
      if ((lVar5 != 0) &&
         (lVar6 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar5,0),
         puVar4 = PTR_DAT_06098988, puVar3 = PTR_DAT_06098978, lVar6 != 0)) {
        if (0 < *(int *)(lVar6 + 0x18)) {
          iVar11 = 0;
          puVar1 = (undefined8 *)(lVar5 + 0x28);
          do {
            plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar6,iVar11,*(undefined8 *)puVar4);
            lVar5 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x28);
            if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
              lVar5 = FUN_028afd50(lVar5);
            }
            if (plVar7 == (long *)0x0) {
LAB_03d2fd60:
              plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar6,iVar11,*(undefined8 *)puVar4);
              if (plVar7 != (long *)0x0) {
                bVar2 = *(byte *)(*(long *)puVar3 + 0x130);
                if ((bVar2 <= *(byte *)(*plVar7 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar3))
                {
                  UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar7,0);
                  goto LAB_03d2fe4c;
                }
              }
              plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar6,iVar11,*(undefined8 *)puVar4);
              plVar12 = (long *)*puVar1;
              if (plVar12 == (long *)0x0) {
                uVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,1);
                *puVar1 = uVar8;
                thunk_FUN_028d9024(puVar1,uVar8);
                plVar12 = (long *)*puVar1;
              }
              abStack_64[0] = param_2 & 1;
              lVar5 = thunk_FUN_02879f80(*(undefined8 *)
                                          (*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x40),
                                         abStack_64);
              if (plVar12 == (long *)0x0) goto LAB_03d2fea0;
              if ((lVar5 != 0) &&
                 (lVar10 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar12 + 0x40)), lVar10 == 0))
              {
                uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar8,0);
              }
              if ((int)plVar12[3] == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar12[4] = lVar5;
              thunk_FUN_028d9024(plVar12 + 4,lVar5);
              if (plVar7 == (long *)0x0) goto LAB_03d2fea0;
              (**(code **)(*plVar7 + 0x178))(plVar7,*puVar1,*(undefined8 *)(*plVar7 + 0x180));
            }
            else {
              lVar10 = *plVar7;
              if ((*(byte *)(lVar10 + 0x130) < *(byte *)(lVar5 + 0x130)) ||
                 (*(long *)(*(long *)(lVar10 + 200) + (ulong)*(byte *)(lVar5 + 0x130) * 8 + -8) !=
                  lVar5)) goto LAB_03d2fd60;
              (**(code **)(lVar10 + 0x198))(plVar7,param_2 & 1,*(undefined8 *)(lVar10 + 0x1a0));
            }
LAB_03d2fe4c:
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(lVar6 + 0x18));
        }
        return;
      }
LAB_03d2fea0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

