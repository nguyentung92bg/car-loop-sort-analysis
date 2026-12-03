/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$Initialize<object>
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__Initialize_object_ (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o* __this, int32_t index, Il2CppObject* grandLeagueData, const MethodInfo_3165034* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$Initialize<object>
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__Initialize_object_
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o*
   __this, int32_t index, Il2CppObject* grandLeagueData, const MethodInfo_3165034* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__Initialize_object__3165034
               (long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  
  if ((bRam00000000064713b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_0607a9c8);
    bRam00000000064713b5 = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* try { // try from 03265080 to 03365097 has its CatchHandler @ 032651ec */
    bVar3 = *(byte *)(*(long *)PTR_DAT_0607a9c8 + 0x130);
                    /* try { // try from 03265098 to 033650a3 has its CatchHandler @ 032651b0 */
    if ((bVar3 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_0607a9c8))
    {
      plVar12 = (long *)(param_1 + 0x50);
      *plVar12 = (long)param_3;
      thunk_FUN_028d9024(plVar12);
      if (*plVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar1 = *(int *)(*plVar12 + 0x2c);
                    /* try { // try from 032650dc to 033650e3 has its CatchHandler @ 03265150 */
      if (*(int *)(*(long *)PTR_DAT_060728f8 + 0xe0) == 0) {
                    /* try { // try from 032650e8 to 03365107 has its CatchHandler @ 03265174 */
        FUN_028c272c();
      }
      iVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex_2a42b50
                        (0);
      if (iVar7 <= iVar1) {
        iVar1 = iVar7;
      }
      *(int *)(param_1 + 0x5c) = iVar1;
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__SetLevelText_2a4d29c
                (param_1,0);
      puVar4 = PTR_DAT_06070f10;
                    /* try { // try from 0326510c to 03365137 has its CatchHandler @ 03265148 */
      if ((bRam000000000646e375 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606e0d8,0);
        FUN_028c25b8(PTR_DAT_0607aca0);
        FUN_028c25b8(PTR_DAT_06070f10);
        bRam000000000646e375 = 1;
      }
      if (((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
          (lVar10 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38), lVar10 != 0)) &&
         (lVar10 = *(long *)(lVar10 + 0x40), lVar10 != 0)) {
        lVar11 = *(long *)(param_1 + 0x30);
        lVar10 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetGrandLeague_2a3f864
                           (lVar10,0);
        puVar5 = PTR_DAT_0607aca0;
        puVar4 = PTR_DAT_0606e0d8;
        if (lVar10 != 0) {
          uVar13 = *(undefined8 *)(lVar10 + 0x10);
          uVar6 = _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__get_IsUnlocked_2a4cf38
                            (param_1);
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar5,0);
          puVar4 = PTR_DAT_0607aca8;
          if (lVar11 != 0) {
            if ((bRam000000000646e387 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06070f10);
              FUN_028c25b8(PTR_DAT_0607acb0);
              FUN_028c25b8(PTR_DAT_0607aca8);
              FUN_028c25b8(PTR_DAT_060713b0);
              bRam000000000646e387 = 1;
            }
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            System_Object___ctor_4ef61b4(lVar10,0);
            if (lVar10 != 0) {
              *(undefined8 *)(lVar10 + 0x10) = uVar8;
              thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x10),uVar8);
              if ((*(long *)(lVar11 + 0x20) != 0) &&
                 (lVar9 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(lVar11 + 0x20),0),
                 lVar9 != 0)) {
                UnityEngine_GameObject__SetActive_5868b78(lVar9,uVar6 & 1,0);
                if ((*(long *)(lVar11 + 0x20) != 0) &&
                   (lVar9 = *(long *)(*(long *)(lVar11 + 0x20) + 0x100), lVar9 != 0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar9,0);
                  puVar4 = PTR_DAT_0607acb0;
                  if (*(long *)(lVar11 + 0x20) != 0) {
                    lVar9 = *(long *)(*(long *)(lVar11 + 0x20) + 0x100);
                    uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    UnityEngine_Events_UnityAction___ctor_587b6fc
                              (uVar8,lVar10,*(undefined8 *)puVar4,0);
                    puVar4 = PTR_DAT_06070f10;
                    if (lVar9 != 0) {
                      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar8,0);
                      if (((**(long **)(*(long *)puVar4 + 0xb8) != 0) &&
                          (lVar10 = *(long *)(**(long **)(*(long *)puVar4 + 0xb8) + 0x38),
                          lVar10 != 0)) && (lVar10 = *(long *)(lVar10 + 0x40), lVar10 != 0)) {
                        lVar9 = *(long *)(lVar11 + 0x20);
                        uVar8 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                                          (lVar10,0);
                        uVar6 = System_String__op_Inequality_4d37bc4(uVar13,uVar8,0);
                        if (lVar9 != 0) {
                          UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar9,uVar6 & 1,0);
                          if ((*(long *)(lVar11 + 0x20) != 0) && (*(long *)(lVar11 + 0x28) != 0)) {
                            UnityEngine_Behaviour__set_enabled_5864cc8
                                      (*(long *)(lVar11 + 0x28),
                                       *(undefined1 *)(*(long *)(lVar11 + 0x20) + 0xd8),0);
                            if ((*(long *)(lVar11 + 0x20) != 0) &&
                               (lVar10 = *(long *)(lVar11 + 0x30), lVar10 != 0)) {
                              cVar2 = *(char *)(*(long *)(lVar11 + 0x20) + 0xd8);
                              if (pcRam00000000064806b0 == (code *)0x0) {
                                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*pcRam00000000064806b0)(lVar10,cVar2 == '\0');
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 032650ac to 033650cf has its CatchHandler @ 03265194 */
  return;
}

