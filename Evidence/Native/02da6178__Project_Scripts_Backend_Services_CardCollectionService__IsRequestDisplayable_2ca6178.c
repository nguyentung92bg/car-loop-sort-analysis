/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$IsRequestDisplayable
bool _Project_Scripts_Backend_Services_CardCollectionService__IsRequestDisplayable (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$IsRequestDisplayable
   bool _Project_Scripts_Backend_Services_CardCollectionService__IsRequestDisplayable
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_CardCollectionService__IsRequestDisplayable_2ca6178
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646f82a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646f82a = 1;
  }
  lVar3 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                    (param_1);
  if (((lVar3 != 0) &&
      (uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable_2b302f4
                         (lVar3,0), (uVar4 & 1) != 0)) &&
     (uVar4 = _Project_Scripts_Backend_Services_CardCollectionService__IsFromCurrentSeason_2ca5d14
                        (param_1,param_2), puVar1 = PTR_DAT_060796d8, (uVar4 & 1) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                      (param_2,0);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
                        (param_2,0);
      if ((uVar4 & 1) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                          (param_2,0);
        if ((uVar4 & 1) != 0) {
          return true;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                          (param_2,0);
        if ((uVar4 & 1) == 0) {
          if (param_2 != 0) {
            uVar5 = *(undefined8 *)(param_2 + 0x58);
            lVar3 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                              (param_1);
            bVar2 = false;
            if (lVar3 != 0) {
              lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                                (lVar3,uVar5,0);
              bVar2 = false;
              if (lVar3 != 0) {
                bVar2 = 1 < *(int *)(lVar3 + 0x20);
              }
            }
            return bVar2;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
  return false;
}

