/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$.ctor
void _GameCore_Scripts_Gameplay_Data_GameplayData___ctor (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, int32_t visibleLevel, int32_t originalLevelIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$.ctor
   void _GameCore_Scripts_Gameplay_Data_GameplayData___ctor
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, int32_t visibleLevel, int32_t
   originalLevelIndex, const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayData___ctor_292b5c4
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_06073b68;
  puVar4 = PTR_DAT_06073b60;
  if ((bRam000000000646d97b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b68);
    FUN_028c25b8(PTR_DAT_06073b60);
    bRam000000000646d97b = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar5);
  puVar7 = (undefined8 *)(param_1 + 0x20);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

