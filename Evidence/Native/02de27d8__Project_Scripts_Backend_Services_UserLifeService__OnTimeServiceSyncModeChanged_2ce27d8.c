/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$OnTimeServiceSyncModeChanged
void _Project_Scripts_Backend_Services_UserLifeService__OnTimeServiceSyncModeChanged (_Project_Scripts_Backend_Services_UserLifeService_o* __this, int32_t mode, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$OnTimeServiceSyncModeChanged
   void _Project_Scripts_Backend_Services_UserLifeService__OnTimeServiceSyncModeChanged
   (_Project_Scripts_Backend_Services_UserLifeService_o* __this, int32_t mode, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_UserLifeService__OnTimeServiceSyncModeChanged_2ce27d8
               (long param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  double dVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 auStack_28 [2];
  
  if (param_2 != 2) {
    return;
  }
  _Project_Scripts_Backend_Services_UserLifeService__CheckLifeRequestAbility_2ce1ce0();
  if ((bRam000000000646f9c4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646f9c4 = 1;
  }
  uStack_30 = 0;
  if (*(int *)(param_1 + 0x1c) != 2) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar2 != 0) {
    auStack_28[0] =
         _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate_2baf654
                   (lVar2,0);
    puVar1 = PTR_DAT_060727c8;
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060727c8);
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
    if ((lVar2 != 0) &&
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
       lVar2 != 0)) {
      uVar3 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar2,0);
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072e90);
      }
      uStack_30 = System_DateTime__Subtract_4e94264(auStack_28,uVar3,0);
      if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06070ff8);
      }
      dVar5 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_30,0);
      uStack_38 = 0;
      fVar4 = -2.1474836e+09;
      if (dVar5 != INFINITY) {
        fVar4 = (float)(int)dVar5;
      }
      System_Nullable_float____ctor_37d9948(fVar4,&uStack_38,*(undefined8 *)PTR_DAT_06072358);
      *(undefined8 *)(param_1 + 0x14) = uStack_38;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

