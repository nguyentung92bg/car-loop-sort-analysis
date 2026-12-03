/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$OnPendingMembersUpdated
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__OnPendingMembersUpdated (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$OnPendingMembersUpdated
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__OnPendingMembersUpdated
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, int32_t count, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__OnPendingMembersUpdated_29e2534
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 auStack_24 [3];
  
  if (*(long *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = UnityEngine_GameObject__get_activeSelf_5868bbc(*(long *)(param_1 + 0x78),0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar3 & 1) == 0) {
    return;
  }
  if ((bRam000000000646e013 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e013 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
     lVar4 != 0)) {
    iVar2 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4(lVar4,0);
    if (*(long *)(param_1 + 0x80) != 0) {
      lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x80),0);
      if (lVar4 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar4,iVar2 < 1,0);
        if ((*(long *)(param_1 + 0x98) != 0) &&
           (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x98),0),
           lVar4 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar4,0 < iVar2,0);
          if ((*(long *)(param_1 + 0x90) != 0) &&
             (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x90),0),
             lVar4 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar4,1 < iVar2,0);
            if (0 < iVar2) {
              plVar6 = *(long **)(param_1 + 0x98);
              uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__GetSortedPendingRequests_29e2d4c
                                (param_1);
              if (plVar6 == (long *)0x0) goto LAB_02ae26c8;
              (**(code **)(*plVar6 + 0x268))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x270));
            }
            puVar1 = PTR_DAT_060727c8;
            if ((bRam000000000646e014 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06078700);
              FUN_028c25b8(PTR_DAT_060727c8);
              bRam000000000646e014 = 1;
            }
            plVar6 = *(long **)(param_1 + 0x60);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646e0a3 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a3 = '\x01';
            }
            lVar4 = *(long *)puVar1;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
            if ((lVar4 != 0) &&
               (lVar4 = System_Lazy_object___get_Value_34b5d60
                                  (lVar4,*(undefined8 *)PTR_DAT_06078700), lVar4 != 0)) {
              auStack_24[0] =
                   _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4
                             (lVar4,0);
              uVar5 = System_Int32__ToString_4eb01e8(auStack_24,0);
              if (plVar6 != (long *)0x0) {
                (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
LAB_02ae26c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

