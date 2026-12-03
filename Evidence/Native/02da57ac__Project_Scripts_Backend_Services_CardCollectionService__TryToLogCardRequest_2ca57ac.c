/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$TryToLogCardRequest
void _Project_Scripts_Backend_Services_CardCollectionService__TryToLogCardRequest (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$TryToLogCardRequest
   void _Project_Scripts_Backend_Services_CardCollectionService__TryToLogCardRequest
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__TryToLogCardRequest_2ca57ac
               (long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  
  if ((bRam000000000646f824 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06087c60);
    FUN_028c25b8(PTR_DAT_06087c68);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646f824 = 1;
  }
  pcVar14 = (char *)(param_1 + 0x30);
  if (*pcVar14 != '\0') {
    if (param_2 == 0) {
LAB_02da58b4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar13 = *(undefined8 *)(param_1 + 0x40);
    uVar9 = System_String__op_Equality_4d37bc0
                      (*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_1 + 0x38),0);
    if ((uVar9 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                        (param_2,0);
      if (((uVar9 & 1) != 0) &&
         (uVar9 = _Project_Scripts_Backend_Services_CardCollectionService__IsFromCurrentSeason_2ca5d14
                            (param_1,param_2), (uVar9 & 1) != 0)) {
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
        puVar2 = PTR_DAT_06074318;
        lVar10 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
        if (lVar10 != 0) {
          uVar12 = *(undefined8 *)(param_2 + 0x10);
          uVar11 = *(undefined8 *)(param_2 + 0x58);
          if ((bRam000000000646d9d5 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074288);
            FUN_028c25b8(PTR_DAT_06074320);
            FUN_028c25b8(PTR_DAT_06074318);
            FUN_028c25b8(PTR_DAT_06074328);
            bRam000000000646d9d5 = 1;
          }
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger___c__DisplayClass97_0___ctor_295e3c8
                    (lVar7,0);
          puVar4 = PTR_DAT_06074328;
          puVar3 = PTR_DAT_06074320;
          puVar2 = PTR_DAT_06074288;
          if (lVar7 != 0) {
            *(undefined8 *)(lVar7 + 0x10) = uVar11;
            thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),uVar11);
            *(undefined8 *)(lVar7 + 0x18) = uVar12;
            thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x18),uVar12);
            *(int *)(lVar7 + 0x20) = (int)uVar13;
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            System_Action_object____ctor_3688f8c(lVar8,lVar7,*(undefined8 *)puVar3,0);
            puVar2 = PTR_DAT_06073c58;
            uVar13 = *(undefined8 *)puVar4;
            if ((bRam000000000646d9cc & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06073c58);
              FUN_028c25b8(PTR_DAT_060711c8);
              FUN_028c25b8(PTR_DAT_06074238);
              FUN_028c25b8(PTR_DAT_06074258);
              FUN_028c25b8(PTR_DAT_06074260);
              FUN_028c25b8(PTR_DAT_06074268);
              FUN_028c25b8(PTR_DAT_06074270);
              bRam000000000646d9cc = 1;
            }
            puVar3 = PTR_DAT_06074238;
            if ((**(char **)(*(long *)puVar2 + 0xb8) == '\0') && (*(long *)(lVar10 + 0x40) != 0)) {
              lVar7 = System_Lazy_object___get_Value_34b5d60
                                (*(long *)(lVar10 + 0x40),*(undefined8 *)PTR_DAT_06074238);
              if (lVar7 != 0) {
                lVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                                  (lVar7,0);
                if (lVar7 == 0) {
                  return;
                }
                lVar7 = ElephantSDK_Params__New_2dd9498(0);
                if ((*(long *)(lVar10 + 0x40) != 0) &&
                   (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                               (*(long *)(lVar10 + 0x40),*(undefined8 *)puVar3),
                   plVar5 != (long *)0x0)) {
                  uVar11 = (**(code **)(*plVar5 + 0x1f8))(plVar5,*(undefined8 *)(*plVar5 + 0x200));
                  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)PTR_DAT_060711c8);
                  }
                  _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                            (uVar11,0);
                  uVar11 = System_Int64__ToString_4eb12f0(&stack0xffffffffffffffc8,0);
                  if (lVar7 != 0) {
                    lVar7 = ElephantSDK_Params__Set_2dd97e4
                                      (lVar7,*(undefined8 *)PTR_DAT_06074258,uVar11,0);
                    if (((*(long *)(lVar10 + 0x40) != 0) &&
                        (lVar6 = System_Lazy_object___get_Value_34b5d60
                                           (*(long *)(lVar10 + 0x40),*(undefined8 *)puVar3),
                        lVar6 != 0)) &&
                       (uVar9 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
                                          (lVar6,0), lVar7 != 0)) {
                      puVar1 = (undefined8 *)PTR_DAT_06074268;
                      if ((uVar9 & 1) == 0) {
                        puVar1 = (undefined8 *)PTR_DAT_06074270;
                      }
                      uVar11 = ElephantSDK_Params__Set_2dd97e4
                                         (lVar7,*(undefined8 *)PTR_DAT_06074260,*puVar1,0);
                      if (lVar8 != 0) {
                        (**(code **)(lVar8 + 0x18))
                                  (*(undefined8 *)(lVar8 + 0x40),uVar11,
                                   *(undefined8 *)(lVar8 + 0x28));
                      }
                      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                                (lVar10,uVar13,uVar11,0);
                      return;
                    }
                  }
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        goto LAB_02da58b4;
      }
    }
  }
  return;
}

