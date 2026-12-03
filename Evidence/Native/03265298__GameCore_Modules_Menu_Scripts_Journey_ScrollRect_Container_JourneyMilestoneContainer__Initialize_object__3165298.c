/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, int32_t index, Il2CppObject* stage, const MethodInfo_3165298* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   int32_t index, Il2CppObject* stage, const MethodInfo_3165298* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__Initialize_object__3165298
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
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  long *plVar20;
  int iVar21;
  undefined4 uVar22;
  
                    /* catch() { ... } // from try @ 0326482c with catch @ 03265298 */
                    /* catch() { ... } // from try @ 03264758 with catch @ 0326529c */
                    /* catch() { ... } // from try @ 032646e0 with catch @ 032652a0 */
                    /* catch() { ... } // from try @ 03264620 with catch @ 032652a4 */
                    /* catch() { ... } // from try @ 032647c4 with catch @ 032652a8 */
                    /* catch() { ... } // from try @ 0326458c with catch @ 032652ac */
                    /* catch() { ... } // from try @ 032646cc with catch @ 032652b0 */
  if ((bRam00000000064713b6 & 1) == 0) {
                    /* catch() { ... } // from try @ 0326460c with catch @ 032652b4 */
                    /* catch() { ... } // from try @ 032646c0 with catch @ 032652b8 */
                    /* catch() { ... } // from try @ 03264600 with catch @ 032652bc */
    FUN_028c25b8(PTR_DAT_060728f8);
                    /* catch() { ... } // from try @ 032646a4 with catch @ 032652c0 */
                    /* catch() { ... } // from try @ 032645e4 with catch @ 032652c4 */
                    /* catch() { ... } // from try @ 0326464c with catch @ 032652c8 */
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* catch() { ... } // from try @ 032646e8 with catch @ 032652cc */
                    /* catch() { ... } // from try @ 032645b8 with catch @ 032652d0 */
                    /* catch() { ... } // from try @ 03264590 with catch @ 032652d4 */
    FUN_028c25b8(PTR_DAT_0607a9c8);
    bRam00000000064713b6 = 1;
  }
  if (param_3 == (long *)0x0) {
                    /* catch() { ... } // from try @ 032652ec with catch @ 0326531c */
                    /* try { // try from 03265320 to 03365333 has its CatchHandler @ 03265348 */
    return;
  }
                    /* try { // try from 032652ec to 033652ef has its CatchHandler @ 0326531c */
                    /* try { // try from 032652f0 to 0336531f has its CatchHandler @ 0326435c */
  bVar2 = *(byte *)(*(long *)PTR_DAT_0607a9c8 + 0x130);
  if (*(byte *)(*param_3 + 0x130) < bVar2) {
    return;
  }
  if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_0607a9c8) {
    return;
  }
  plVar20 = (long *)(param_1 + 0x70);
  *plVar20 = (long)param_3;
                    /* try { // try from 03265334 to 0336533f has its CatchHandler @ 0326435c */
  thunk_FUN_028d9024(plVar20);
  lVar15 = *plVar20;
  if (lVar15 == 0) {
LAB_0326542c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 03265340 to 03365347 has its CatchHandler @ 03265348 */
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(lVar15 + 0x2c);
                    /* catch() { ... } // from try @ 03265320 with catch @ 03265348
                       catch() { ... } // from try @ 03265340 with catch @ 03265348 */
  if (*(long *)(lVar15 + 0x18) == 0) goto LAB_0326542c;
  iVar21 = *(int *)(*(long *)(lVar15 + 0x18) + 0x18);
  if (*(int *)(*(long *)PTR_DAT_060728f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar10 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex_2a42b50
                     (0);
  if (iVar10 <= iVar21) {
    iVar21 = iVar10;
  }
  *(int *)(param_1 + 0x80) = iVar21;
                    /* try { // try from 032653c0 to 033655ef has its CatchHandler @ 032653c0
                       catch() { ... } // from try @ 032653c0 with catch @ 032653c0
                       catch() { ... } // from try @ 03266090 with catch @ 032653c0
                       catch() { ... } // from try @ 03266230 with catch @ 032653c0
                       catch() { ... } // from try @ 032663e8 with catch @ 032653c0
                       catch() { ... } // from try @ 03266430 with catch @ 032653c0 */
  if (((((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
        (lVar15 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar15 == 0)) ||
       (*plVar20 == 0)) ||
      ((lVar18 = *(long *)(*plVar20 + 0x18), lVar18 == 0 ||
       (lVar15 = *(long *)(lVar15 + 0x40), lVar15 == 0)))) ||
     (lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetMilestone_2a4047c
                         (lVar15,*(undefined8 *)(lVar18 + 0x10),0), lVar15 == 0)) goto LAB_0326542c;
  _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeJourneyPreviewObject_2a4df54
            (param_1,*(undefined8 *)(lVar15 + 0x20),0);
  _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetNameText_2a4df30
            (param_1,*(undefined8 *)(lVar15 + 0x18),0);
  _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLevelText_2a4dc44
            (param_1,0);
  _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLockedAreaState_2a4df70
            (param_1,0,0);
  _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeUseButton_2a4e048
            (param_1,0,0);
  lVar15 = *(long *)(param_1 + 0x58);
  uVar11 = _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__get_IsUnlocked_2a4d8a0
                     (param_1,0);
  uVar22 = 0;
  if ((uVar11 & 1) == 0) {
    if ((*(long *)(param_1 + 0x58) == 0) ||
       (lVar18 = UnityEngine_UI_RectMask2D__get_rectTransform_5ac6d44(*(long *)(param_1 + 0x58),0),
       lVar18 == 0)) goto LAB_02b4e1d4;
    UnityEngine_RectTransform__get_rect_5872aac(lVar18,0);
  }
  if (lVar15 != 0) {
    *(undefined4 *)(lVar15 + 100) = 0;
    *(undefined4 *)(lVar15 + 0x68) = 0;
    *(undefined4 *)(lVar15 + 0x6c) = 0;
    *(undefined4 *)(lVar15 + 0x70) = uVar22;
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
    lVar18 = UnityEngine_Pool_CollectionPool_object__object___Get_4505640(*(undefined8 *)puVar6);
    if ((lVar15 != 0) &&
       (UnityEngine_Component__GetComponentsInChildren_object__3104b24
                  (lVar15,lVar18,*(undefined8 *)PTR_DAT_060ee6f8), puVar9 = PTR_DAT_060ee750,
       puVar8 = PTR_DAT_060965e8, puVar6 = PTR_DAT_0606d8f8, lVar18 != 0)) {
      if (0 < *(int *)(lVar18 + 0x18)) {
        iVar21 = 0;
        do {
          uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar18,iVar21,*(undefined8 *)puVar8);
          lVar16 = *(long *)puVar6;
          if (*(int *)(lVar16 + 0xe0) == 0) {
            FUN_028c272c(lVar16);
          }
          uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
          if ((uVar11 & 1) == 0) {
            lVar16 = System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar18,iVar21,*(undefined8 *)puVar8);
            if (lVar16 == 0) goto LAB_05bc5250;
            uVar12 = UnityEngine_Component__get_gameObject_58657f8(lVar16,0);
            uVar13 = UnityEngine_Component__get_gameObject_58657f8(lVar15,0);
            lVar16 = *(long *)puVar6;
            if (*(int *)(lVar16 + 0xe0) == 0) {
              FUN_028c272c(lVar16);
            }
            uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar12,uVar13,0);
            if ((uVar11 & 1) == 0) {
              uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar18,iVar21,*(undefined8 *)puVar8);
              plVar20 = (long *)thunk_FUN_0287a254(uVar12,*(undefined8 *)puVar9);
              if (plVar20 != (long *)0x0) {
                lVar17 = *plVar20;
                lVar16 = *(long *)puVar9;
                uVar11 = (ulong)*(ushort *)(lVar17 + 0x12e);
                if (uVar11 != 0) {
                  piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar19 + -2) == lVar16) {
                      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar19 + 1) * 0x10 + 0x138);
                      goto LAB_05bc51fc;
                    }
                    uVar11 = uVar11 - 1;
                    piVar19 = piVar19 + 4;
                  } while (uVar11 != 0);
                }
                puVar14 = (undefined8 *)FUN_028afe54(plVar20,lVar16,1);
LAB_05bc51fc:
                (*(code *)*puVar14)(plVar20,puVar14[1]);
              }
            }
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < *(int *)(lVar18 + 0x18));
      }
      puVar6 = PTR_DAT_060965b8;
      if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar16 = *(long *)puVar6;
      lVar15 = *(long *)(lVar16 + 0x20);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_028afd50(lVar15);
      }
      lVar15 = *(long *)(*(long *)(lVar15 + 0xc0) + 0x10);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_028afd50();
      }
      if (*(int *)(lVar15 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar15 = *(long *)(lVar16 + 0x20);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_028afd50();
      }
      lVar15 = *(long *)(*(long *)(lVar15 + 0xc0) + 0x10);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_028afd50();
      }
      lVar15 = **(long **)(lVar15 + 0xb8);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar16 = *(long *)(lVar16 + 0x20);
      if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
        lVar16 = FUN_028afd50();
      }
      lVar16 = *(long *)(*(long *)(lVar16 + 0xc0) + 0x40);
      lVar17 = *(long *)(lVar15 + 0x28);
      if (lVar17 != 0) {
        (**(code **)(lVar17 + 0x18))
                  (*(undefined8 *)(lVar17 + 0x40),lVar18,*(undefined8 *)(lVar17 + 0x28));
      }
      lVar17 = *(long *)(lVar15 + 0x10);
      if (lVar17 != 0) {
        uVar3 = *(uint *)(lVar17 + 0x18);
        if (*(int *)(lVar15 + 0x38) <= (int)uVar3) {
          lVar16 = *(long *)(lVar15 + 0x30);
          *(int *)(lVar15 + 0x40) = *(int *)(lVar15 + 0x40) + -1;
          if (lVar16 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x03953544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar16 + 0x18))
                    (*(undefined8 *)(lVar16 + 0x40),lVar18,*(undefined8 *)(lVar16 + 0x28));
          return;
        }
        lVar15 = *(long *)(lVar17 + 0x10);
        lVar16 = *(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x98);
        *(int *)(lVar17 + 0x1c) = *(int *)(lVar17 + 0x1c) + 1;
        if (lVar15 != 0) {
          if (uVar3 < *(uint *)(lVar15 + 0x18)) {
            *(uint *)(lVar17 + 0x18) = uVar3 + 1;
            plVar20 = (long *)(lVar15 + (long)(int)uVar3 * 8 + 0x20);
            *plVar20 = lVar18;
          }
          else {
            uVar3 = *(uint *)(lVar17 + 0x18);
            System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                      (lVar17,uVar3 + 1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) +
                                                      0x70) + 0x20) + 0xc0) + 0x78));
            lVar15 = *(long *)(lVar17 + 0x10);
            *(uint *)(lVar17 + 0x18) = uVar3 + 1;
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(lVar15 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            plVar20 = (long *)(lVar15 + (long)(int)uVar3 * 8 + 0x20);
            *plVar20 = lVar18;
          }
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar20 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar5) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar20 >> 0xc & 0x3f);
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
LAB_02b4e1d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

