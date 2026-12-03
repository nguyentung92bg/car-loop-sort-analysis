/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$UpdatePendingRequests
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdatePendingRequests (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$UpdatePendingRequests
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdatePendingRequests
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__UpdatePendingRequests_29e2568
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_060727c8;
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
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
  if ((lVar3 != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
     lVar3 != 0)) {
    iVar2 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4(lVar3,0);
    if (*(long *)(param_1 + 0x80) != 0) {
      lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x80),0);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,iVar2 < 1,0);
        if ((*(long *)(param_1 + 0x98) != 0) &&
           (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x98),0),
           lVar3 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar3,0 < iVar2,0);
          if ((*(long *)(param_1 + 0x90) != 0) &&
             (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x90),0),
             lVar3 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar3,1 < iVar2,0);
            if (0 < iVar2) {
              plVar5 = *(long **)(param_1 + 0x98);
              uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__GetSortedPendingRequests_29e2d4c
                                (param_1);
              if (plVar5 == (long *)0x0) goto LAB_02ae26c8;
              (**(code **)(*plVar5 + 0x268))(plVar5,uVar4,*(undefined8 *)(*plVar5 + 0x270));
            }
            puVar1 = PTR_DAT_060727c8;
            if ((bRam000000000646e014 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06078700);
              FUN_028c25b8(PTR_DAT_060727c8);
              bRam000000000646e014 = 1;
            }
            plVar5 = *(long **)(param_1 + 0x60);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646e0a3 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a3 = '\x01';
            }
            lVar3 = *(long *)puVar1;
            if (*(int *)(lVar3 + 0xe0) == 0) {
              FUN_028c272c();
              lVar3 = *(long *)puVar1;
            }
            lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
            if ((lVar3 != 0) &&
               (lVar3 = System_Lazy_object___get_Value_34b5d60
                                  (lVar3,*(undefined8 *)PTR_DAT_06078700), lVar3 != 0)) {
              uStack_24 = _Project_Scripts_Backend_Services_TeamService__get_PendingMembersCount_2cc95c4
                                    (lVar3,0);
              uVar4 = System_Int32__ToString_4eb01e8(&uStack_24,0);
              if (plVar5 != (long *)0x0) {
                (**(code **)(*plVar5 + 0x558))(plVar5,uVar4,*(undefined8 *)(*plVar5 + 0x560));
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

