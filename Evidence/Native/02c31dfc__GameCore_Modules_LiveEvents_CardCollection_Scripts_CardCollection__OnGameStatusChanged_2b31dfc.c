/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OnGameStatusChanged (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t
   gameStatus, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OnGameStatusChanged_2b31dfc
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06072930;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646eb13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e900);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072930);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607e908);
    bRam000000000646eb13 = 1;
  }
  puVar3 = PTR_DAT_0607e900;
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CheckEventState_2b31f74
            (param_1);
  uStack_34 = param_2;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,0x80,*(undefined8 *)puVar3);
  if (((uVar5 & 1) != 0) &&
     (uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReceivingCardsAvailable_2b3034c
                        (param_1), puVar1 = PTR_DAT_060727c8, (uVar5 & 1) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d882 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d882 = '\x01';
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x48);
    if ((lVar6 == 0) ||
       (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_060727d8),
       lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    auVar7 = _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync_2ca54cc
                       (lVar6,0);
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_int__329d40c
              (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)PTR_DAT_0607e908);
  }
  return;
}

