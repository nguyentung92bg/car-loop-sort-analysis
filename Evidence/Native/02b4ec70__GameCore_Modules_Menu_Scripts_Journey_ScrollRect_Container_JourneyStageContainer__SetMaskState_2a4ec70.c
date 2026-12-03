/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$SetMaskState
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetMaskState (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$SetMaskState
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetMaskState
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetMaskState_2a4ec70
               (long param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  int iVar19;
  undefined4 in_s3;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    lVar18 = *(long *)(param_1 + 0x38);
    if (*(char *)(*(long *)(param_1 + 0x50) + 0x29) == '\0') {
      if ((lVar18 != 0) &&
         (lVar9 = UnityEngine_UI_RectMask2D__get_rectTransform_5ac6d44(lVar18,0), lVar9 != 0)) {
        UnityEngine_RectTransform__get_rect_5872aac(lVar9,0);
        goto LAB_02b4ecb0;
      }
    }
    else {
      in_s3 = 0;
      if (lVar18 != 0) {
LAB_02b4ecb0:
        *(undefined4 *)(lVar18 + 100) = 0;
        *(undefined4 *)(lVar18 + 0x68) = 0;
        *(undefined4 *)(lVar18 + 0x6c) = 0;
        *(undefined4 *)(lVar18 + 0x70) = in_s3;
        puVar6 = PTR_DAT_060965c0;
        if ((bRam00000000064841da & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060965b0,0);
          FUN_028c25b8(PTR_DAT_060965b8);
          FUN_028c25b8(PTR_DAT_060965c0);
          FUN_028c25b8(PTR_DAT_060ee6f8);
          FUN_028c25b8(PTR_DAT_060ee750);
          FUN_028c25b8(PTR_DAT_060965e0);
          FUN_028c25b8(PTR_DAT_060965e8);
          FUN_028c25b8(PTR_DAT_0606d8f8);
          bRam00000000064841da = 1;
        }
        puVar5 = PTR_DAT_060965b0;
        if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar9 = UnityEngine_Pool_CollectionPool_object__object___Get_4505640(*(undefined8 *)puVar5);
        if ((lVar18 != 0) &&
           (UnityEngine_Component__GetComponentsInChildren_object__3104b24
                      (lVar18,lVar9,*(undefined8 *)PTR_DAT_060ee6f8), puVar8 = PTR_DAT_060ee750,
           puVar7 = PTR_DAT_060965e8, puVar5 = PTR_DAT_0606d8f8, lVar9 != 0)) {
          if (0 < *(int *)(lVar9 + 0x18)) {
            iVar19 = 0;
            do {
              uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar9,iVar19,*(undefined8 *)puVar7);
              lVar15 = *(long *)puVar5;
              if (*(int *)(lVar15 + 0xe0) == 0) {
                FUN_028c272c(lVar15);
              }
              uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
              if ((uVar11 & 1) == 0) {
                lVar15 = System_Collections_Generic_List_object___get_Item_35b3520
                                   (lVar9,iVar19,*(undefined8 *)puVar7);
                if (lVar15 == 0) goto LAB_05bc5250;
                uVar10 = UnityEngine_Component__get_gameObject_58657f8(lVar15,0);
                uVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar18,0);
                lVar15 = *(long *)puVar5;
                if (*(int *)(lVar15 + 0xe0) == 0) {
                  FUN_028c272c(lVar15);
                }
                uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar10,uVar12,0);
                if ((uVar11 & 1) == 0) {
                  uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar9,iVar19,*(undefined8 *)puVar7);
                  plVar13 = (long *)thunk_FUN_0287a254(uVar10,*(undefined8 *)puVar8);
                  if (plVar13 != (long *)0x0) {
                    lVar16 = *plVar13;
                    lVar15 = *(long *)puVar8;
                    uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
                    if (uVar11 != 0) {
                      piVar17 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar17 + -2) == lVar15) {
                          puVar14 = (undefined8 *)(lVar16 + (long)(*piVar17 + 1) * 0x10 + 0x138);
                          goto LAB_05bc51fc;
                        }
                        uVar11 = uVar11 - 1;
                        piVar17 = piVar17 + 4;
                      } while (uVar11 != 0);
                    }
                    puVar14 = (undefined8 *)FUN_028afe54(plVar13,lVar15,1);
LAB_05bc51fc:
                    (*(code *)*puVar14)(plVar13,puVar14[1]);
                  }
                }
              }
              iVar19 = iVar19 + 1;
            } while (iVar19 < *(int *)(lVar9 + 0x18));
          }
          puVar5 = PTR_DAT_060965b8;
          if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar15 = *(long *)puVar5;
          lVar18 = *(long *)(lVar15 + 0x20);
          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
            lVar18 = FUN_028afd50(lVar18);
          }
          lVar18 = *(long *)(*(long *)(lVar18 + 0xc0) + 0x10);
          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
            lVar18 = FUN_028afd50();
          }
          if (*(int *)(lVar18 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar18 = *(long *)(lVar15 + 0x20);
          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
            lVar18 = FUN_028afd50();
          }
          lVar18 = *(long *)(*(long *)(lVar18 + 0xc0) + 0x10);
          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
            lVar18 = FUN_028afd50();
          }
          lVar18 = **(long **)(lVar18 + 0xb8);
          if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar15 = *(long *)(lVar15 + 0x20);
          if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = FUN_028afd50();
          }
          lVar15 = *(long *)(*(long *)(lVar15 + 0xc0) + 0x40);
          lVar16 = *(long *)(lVar18 + 0x28);
          if (lVar16 != 0) {
            (**(code **)(lVar16 + 0x18))
                      (*(undefined8 *)(lVar16 + 0x40),lVar9,*(undefined8 *)(lVar16 + 0x28));
          }
          lVar16 = *(long *)(lVar18 + 0x10);
          if (lVar16 != 0) {
            uVar2 = *(uint *)(lVar16 + 0x18);
            if (*(int *)(lVar18 + 0x38) <= (int)uVar2) {
              lVar15 = *(long *)(lVar18 + 0x30);
              *(int *)(lVar18 + 0x40) = *(int *)(lVar18 + 0x40) + -1;
              if (lVar15 == 0) {
                return;
              }
                    /* WARNING: Could not recover jumptable at 0x03953544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar15 + 0x18))
                        (*(undefined8 *)(lVar15 + 0x40),lVar9,*(undefined8 *)(lVar15 + 0x28));
              return;
            }
            lVar18 = *(long *)(lVar16 + 0x10);
            lVar15 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x98);
            *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
            if (lVar18 != 0) {
              if (uVar2 < *(uint *)(lVar18 + 0x18)) {
                *(uint *)(lVar16 + 0x18) = uVar2 + 1;
                plVar13 = (long *)(lVar18 + (long)(int)uVar2 * 8 + 0x20);
                *plVar13 = lVar9;
              }
              else {
                uVar2 = *(uint *)(lVar16 + 0x18);
                System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                          (lVar16,uVar2 + 1,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0
                                                                    ) + 0x70) + 0x20) + 0xc0) + 0x78
                            ));
                lVar18 = *(long *)(lVar16 + 0x10);
                *(uint *)(lVar16 + 0x18) = uVar2 + 1;
                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if (*(uint *)(lVar18 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                plVar13 = (long *)(lVar18 + (long)(int)uVar2 * 8 + 0x20);
                *plVar13 = lVar9;
              }
              if (iRam0000000006698fc8 != 0) {
                puVar1 = (ulong *)(((ulong)plVar13 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                  if (bVar4) {
                    *puVar1 = *puVar1 | 1L << ((ulong)plVar13 >> 0xc & 0x3f);
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
LAB_05bc5250:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

