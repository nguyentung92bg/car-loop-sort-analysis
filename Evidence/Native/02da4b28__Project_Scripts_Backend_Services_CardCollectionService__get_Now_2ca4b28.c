/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_Now
int64_t _Project_Scripts_Backend_Services_CardCollectionService__get_Now (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$get_Now
   int64_t _Project_Scripts_Backend_Services_CardCollectionService__get_Now
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__get_Now_2ca4b28(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 aauStack_40 [2] [16];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f81a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f81a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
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
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_060711c8, lVar4 != 0)) {
    uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    puVar1 = PTR_DAT_060711c8;
    if ((bRam000000000646fb14 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060751e0,0);
      FUN_028c25b8(PTR_DAT_06072e90);
      FUN_028c25b8(PTR_DAT_060711c8);
      bRam000000000646fb14 = 1;
    }
    puVar2 = PTR_DAT_060751e0;
    aauStack_40[0]._0_8_ = 0;
    aauStack_40[0]._8_8_ = 0;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_06072e90;
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(uVar5);
    uStack_50 = 0;
    uStack_48 = 0;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar7 = System_DateTimeOffset__get_UtcDateTime_4e969f0(&uStack_50,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    iVar3 = System_DateTime__Compare_4e92530(uVar6,uVar7,0);
    if (iVar3 < 1) {
      aauStack_40[0] = ZEXT816(0);
      uStack_50 = 0;
      uStack_48 = 0;
    }
    else {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      aauStack_40[0] = System_DateTimeOffset__op_Implicit_4e99b90(uVar5,0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    System_DateTimeOffset__ToUnixTimeSeconds_4e984c0(aauStack_40,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

