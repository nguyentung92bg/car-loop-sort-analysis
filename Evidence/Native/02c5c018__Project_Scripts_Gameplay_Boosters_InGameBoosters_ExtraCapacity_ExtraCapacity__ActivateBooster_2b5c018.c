/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraCapacity.ExtraCapacity$$ActivateBooster
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity__ActivateBooster (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity_o* __this, int32_t extraCellCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraCapacity.ExtraCapacity$$ActivateBooster
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity__ActivateBooster
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity_o* __this, int32_t
   extraCellCount, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity__ActivateBooster_2b5c018
               (undefined8 param_1,undefined4 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  
  puVar4 = PTR_DAT_0607f7a0;
  if ((bRam000000000646ec5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607f7a8);
    FUN_028c25b8(PTR_DAT_0607f7a0);
    bRam000000000646ec5f = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar4 = PTR_DAT_06070f10;
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x10) = param_2;
    lVar8 = **(long **)(*(long *)puVar4 + 0xb8);
    if ((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0)) {
      _Project_Scripts_Gameplay_Controllers_GameplayController__NotifyCapacityExpandStarted_2a1c94c
                (lVar8,0);
      puVar5 = PTR_DAT_0607f7a8;
      lVar8 = **(long **)(*(long *)puVar4 + 0xb8);
      if ((lVar8 != 0) &&
         ((lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0 &&
          (lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0)))) {
        lVar8 = *(long *)(lVar8 + 0x20);
        uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
        System_Action___ctor_4e298ac(uVar7,lVar6,*(undefined8 *)puVar5,0);
        if (lVar8 != 0) {
          puVar9 = (undefined8 *)(lVar8 + 0x60);
          *puVar9 = uVar7;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

