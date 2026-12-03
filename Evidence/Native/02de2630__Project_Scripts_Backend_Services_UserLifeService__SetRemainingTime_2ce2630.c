/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$SetRemainingTime
void _Project_Scripts_Backend_Services_UserLifeService__SetRemainingTime (_Project_Scripts_Backend_Services_UserLifeService_o* __this, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$SetRemainingTime
   void _Project_Scripts_Backend_Services_UserLifeService__SetRemainingTime
   (_Project_Scripts_Backend_Services_UserLifeService_o* __this, float seconds, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_UserLifeService__SetRemainingTime_2ce2630
               (float param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  ulong uStack_28;
  
  if ((bRam000000000646f9c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9c5 = 1;
  }
  if ((*(int *)(param_2 + 0x1c) == 2) && (*(char *)(param_2 + 0x14) != '\0')) {
    if (*(char *)(param_2 + 0x14) == '\0') {
      uVar2 = 0;
    }
    else {
      uStack_28 = 0;
      System_Nullable_float____ctor_37d9948
                (*(float *)(param_2 + 0x18) - param_1,&uStack_28,*(undefined8 *)PTR_DAT_06072358);
      uVar2 = uStack_28;
    }
    lVar3 = *(long *)(param_2 + 0x20);
    *(ulong *)(param_2 + 0x14) = uVar2;
    if (lVar3 == 0) {
      fVar4 = (float)(uVar2 >> 0x20);
    }
    else {
      System_Nullable_float___get_Value_37d9960
                ((char *)(param_2 + 0x14),*(undefined8 *)PTR_DAT_06072368);
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
      uVar2 = (ulong)*(uint *)(param_2 + 0x14);
      fVar4 = *(float *)(param_2 + 0x18);
    }
    if ((fVar4 <= 0.0) && ((uVar2 & 0xff) != 0)) {
      _Project_Scripts_Backend_Services_UserLifeService__SyncLifeRequestRemainingTime_2ce245c
                (param_2);
      puVar1 = PTR_DAT_060727c8;
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d987 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d987 = '\x01';
      }
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
      if ((lVar3 == 0) ||
         (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
         lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(char *)(lVar3 + 0x18) != '\0') {
        _Project_Scripts_Backend_Services_UserLifeService__CheckLifeRequestAbility_2ce1ce0(param_2);
      }
    }
  }
  return;
}

