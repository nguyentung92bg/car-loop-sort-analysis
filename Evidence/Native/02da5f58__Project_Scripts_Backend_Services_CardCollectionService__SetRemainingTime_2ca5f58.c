/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SetRemainingTime
void _Project_Scripts_Backend_Services_CardCollectionService__SetRemainingTime (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SetRemainingTime
   void _Project_Scripts_Backend_Services_CardCollectionService__SetRemainingTime
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, float seconds, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__SetRemainingTime_2ca5f58
               (float param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  float fVar5;
  ulong uStack_38;
  
  if ((bRam000000000646f828 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f828 = 1;
  }
  if ((*(int *)(param_2 + 0x24) == 2) && (pcVar3 = (char *)(param_2 + 0x1c), *pcVar3 != '\0')) {
    if (*(char *)(param_2 + 0x1c) == '\0') {
      uVar2 = 0;
    }
    else {
      uStack_38 = 0;
      System_Nullable_float____ctor_37d9948
                (*(float *)(param_2 + 0x20) - param_1,&uStack_38,*(undefined8 *)PTR_DAT_06072358);
      uVar2 = uStack_38;
    }
    *(ulong *)(param_2 + 0x1c) = uVar2;
    puVar1 = PTR_DAT_06072368;
    fVar5 = (float)System_Nullable_float___get_Value_37d9960(pcVar3,*(undefined8 *)PTR_DAT_06072368)
    ;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    uStack_38 = 0;
    System_Nullable_float____ctor_37d9948(fVar5,&uStack_38,*(undefined8 *)PTR_DAT_06072358);
    lVar4 = *(long *)(param_2 + 0x50);
    *(ulong *)(param_2 + 0x1c) = uStack_38;
    if (lVar4 == 0) {
      fVar5 = (float)(uStack_38 >> 0x20);
      uVar2 = uStack_38;
    }
    else {
      System_Nullable_float___get_Value_37d9960(pcVar3,*(undefined8 *)puVar1);
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
      fVar5 = *(float *)(param_2 + 0x20);
      uVar2 = (ulong)*(uint *)(param_2 + 0x1c);
    }
    if ((fVar5 <= 0.0) && ((uVar2 & 0xff) != 0)) {
      _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime_2ca5a00
                (param_2);
      puVar1 = PTR_DAT_060727c8;
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
      if ((lVar4 == 0) ||
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
         lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(char *)(lVar4 + 0x18) != '\0') {
        _Project_Scripts_Backend_Services_CardCollectionService__CheckRequestAbility_2ca5200
                  (param_2);
      }
    }
  }
  return;
}

