/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this, int32_t index, Il2CppObject* stage, const MethodInfo_316564C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this,
   int32_t index, Il2CppObject* stage, const MethodInfo_316564C* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__Initialize_object__316564c
               (long param_1,undefined8 param_2,long *param_3)

{
  ulong *puVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  long lVar19;
  int iVar20;
  undefined4 in_s3;
  undefined1 auVar21 [16];
  
                    /* try { // try from 03265664 to 0336566f has its CatchHandler @ 032663b0 */
  if ((bRam00000000064713b7 & 1) == 0) {
                    /* try { // try from 03265670 to 0336567b has its CatchHandler @ 032663a8 */
    FUN_028c25b8(PTR_DAT_0607a9c8);
    bRam00000000064713b7 = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* try { // try from 03265684 to 0336568b has its CatchHandler @ 03266394 */
                    /* try { // try from 0326568c to 0336569f has its CatchHandler @ 03266384 */
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607a9c8 + 0x130);
                    /* try { // try from 032656b0 to 033656fb has its CatchHandler @ 032663c4 */
    if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_0607a9c8))
    {
      *(long **)(param_1 + 0x50) = param_3;
      thunk_FUN_028d9024();
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetLevelText_2a4eba8
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__InitializeRewardView_2a4ebfc
                (param_1,0);
      uVar15 = 0;
      if (*(long *)(param_1 + 0x50) != 0) {
        lVar19 = *(long *)(param_1 + 0x38);
        if (*(char *)(*(long *)(param_1 + 0x50) + 0x29) == '\0') {
          if (lVar19 != 0) {
            auVar21 = UnityEngine_UI_RectMask2D__get_rectTransform_5ac6d44(lVar19,0);
            uVar15 = auVar21._8_8_;
            param_1 = 0;
            if (auVar21._0_8_ != 0) {
              UnityEngine_RectTransform__get_rect_5872aac(auVar21._0_8_,0);
              goto LAB_02b4ecb0;
            }
          }
        }
        else {
          in_s3 = 0;
          if (lVar19 != 0) {
LAB_02b4ecb0:
            *(undefined4 *)(lVar19 + 100) = 0;
            *(undefined4 *)(lVar19 + 0x68) = 0;
            *(undefined4 *)(lVar19 + 0x6c) = 0;
            *(undefined4 *)(lVar19 + 0x70) = in_s3;
            puVar7 = PTR_DAT_060965c0;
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
            puVar6 = PTR_DAT_060965b0;
            if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar10 = UnityEngine_Pool_CollectionPool_object__object___Get_4505640
                               (*(undefined8 *)puVar6);
            if ((lVar19 != 0) &&
               (UnityEngine_Component__GetComponentsInChildren_object__3104b24
                          (lVar19,lVar10,*(undefined8 *)PTR_DAT_060ee6f8), puVar9 = PTR_DAT_060ee750
               , puVar8 = PTR_DAT_060965e8, puVar6 = PTR_DAT_0606d8f8, lVar10 != 0)) {
              if (0 < *(int *)(lVar10 + 0x18)) {
                iVar20 = 0;
                do {
                  uVar15 = System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar10,iVar20,*(undefined8 *)puVar8);
                  lVar16 = *(long *)puVar6;
                  if (*(int *)(lVar16 + 0xe0) == 0) {
                    FUN_028c272c(lVar16);
                  }
                  uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar15,0,0);
                  if ((uVar11 & 1) == 0) {
                    lVar16 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar10,iVar20,*(undefined8 *)puVar8);
                    if (lVar16 == 0) goto LAB_05bc5250;
                    uVar15 = UnityEngine_Component__get_gameObject_58657f8(lVar16,0);
                    uVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar19,0);
                    lVar16 = *(long *)puVar6;
                    if (*(int *)(lVar16 + 0xe0) == 0) {
                      FUN_028c272c(lVar16);
                    }
                    uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar15,uVar12,0);
                    if ((uVar11 & 1) == 0) {
                      uVar15 = System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar10,iVar20,*(undefined8 *)puVar8);
                      plVar13 = (long *)thunk_FUN_0287a254(uVar15,*(undefined8 *)puVar9);
                      if (plVar13 != (long *)0x0) {
                        lVar17 = *plVar13;
                        lVar16 = *(long *)puVar9;
                        uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
                        if (uVar11 != 0) {
                          piVar18 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar18 + -2) == lVar16) {
                              puVar14 = (undefined8 *)(lVar17 + (long)(*piVar18 + 1) * 0x10 + 0x138)
                              ;
                              goto LAB_05bc51fc;
                            }
                            uVar11 = uVar11 - 1;
                            piVar18 = piVar18 + 4;
                          } while (uVar11 != 0);
                        }
                        puVar14 = (undefined8 *)FUN_028afe54(plVar13,lVar16,1);
LAB_05bc51fc:
                        (*(code *)*puVar14)(plVar13,puVar14[1]);
                      }
                    }
                  }
                  iVar20 = iVar20 + 1;
                } while (iVar20 < *(int *)(lVar10 + 0x18));
              }
              puVar6 = PTR_DAT_060965b8;
              if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar16 = *(long *)puVar6;
              lVar19 = *(long *)(lVar16 + 0x20);
              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                lVar19 = FUN_028afd50(lVar19);
              }
              lVar19 = *(long *)(*(long *)(lVar19 + 0xc0) + 0x10);
              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                lVar19 = FUN_028afd50();
              }
              if (*(int *)(lVar19 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar19 = *(long *)(lVar16 + 0x20);
              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                lVar19 = FUN_028afd50();
              }
              lVar19 = *(long *)(*(long *)(lVar19 + 0xc0) + 0x10);
              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                lVar19 = FUN_028afd50();
              }
              lVar19 = **(long **)(lVar19 + 0xb8);
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar16 = *(long *)(lVar16 + 0x20);
              if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                lVar16 = FUN_028afd50();
              }
              lVar16 = *(long *)(*(long *)(lVar16 + 0xc0) + 0x40);
              lVar17 = *(long *)(lVar19 + 0x28);
              if (lVar17 != 0) {
                (**(code **)(lVar17 + 0x18))
                          (*(undefined8 *)(lVar17 + 0x40),lVar10,*(undefined8 *)(lVar17 + 0x28));
              }
              lVar17 = *(long *)(lVar19 + 0x10);
              if (lVar17 != 0) {
                uVar3 = *(uint *)(lVar17 + 0x18);
                if (*(int *)(lVar19 + 0x38) <= (int)uVar3) {
                  lVar16 = *(long *)(lVar19 + 0x30);
                  *(int *)(lVar19 + 0x40) = *(int *)(lVar19 + 0x40) + -1;
                  if (lVar16 != 0) {
                    /* WARNING: Could not recover jumptable at 0x03953544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(lVar16 + 0x18))
                              (*(undefined8 *)(lVar16 + 0x40),lVar10,*(undefined8 *)(lVar16 + 0x28))
                    ;
                    return;
                  }
                  return;
                }
                lVar19 = *(long *)(lVar17 + 0x10);
                lVar16 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x98);
                *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
                if (lVar19 != 0) {
                  if (uVar3 < *(uint *)(lVar19 + 0x18)) {
                    *(uint *)(lVar17 + 0x18) = uVar3 + 1;
                    plVar13 = (long *)(lVar19 + (long)(int)uVar3 * 8 + 0x20);
                    *plVar13 = lVar10;
                  }
                  else {
                    uVar3 = *(uint *)(lVar17 + 0x18);
                    System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                              (lVar17,uVar3 + 1,
                               *(undefined8 *)
                                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar16 + 0x20) +
                                                                        0xc0) + 0x70) + 0x20) + 0xc0
                                          ) + 0x78));
                    lVar19 = *(long *)(lVar17 + 0x10);
                    *(uint *)(lVar17 + 0x18) = uVar3 + 1;
                    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if (*(uint *)(lVar19 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    plVar13 = (long *)(lVar19 + (long)(int)uVar3 * 8 + 0x20);
                    *plVar13 = lVar10;
                  }
                  if (iRam0000000006698fc8 != 0) {
                    puVar1 = (ulong *)(((ulong)plVar13 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                    do {
                      cVar4 = '\x01';
                      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                      if (bVar5) {
                        *puVar1 = *puVar1 | 1L << ((ulong)plVar13 >> 0xc & 0x3f);
                        cVar4 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar4 != '\0');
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
      FUN_028c284c(param_1,uVar15);
    }
  }
  return;
}

