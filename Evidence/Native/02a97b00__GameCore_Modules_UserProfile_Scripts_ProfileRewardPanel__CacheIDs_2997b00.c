/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$CacheIDs
void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__CacheIDs (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$CacheIDs
   void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__CacheIDs
   (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__CacheIDs_2997b00(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  lVar4 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
  if (lVar4 != 0) {
    if (*(long *)(lVar4 + 0x20) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x10);
    }
    if (param_1 != 0) {
      puVar6 = (undefined8 *)(param_1 + 0x70);
      *puVar6 = uVar5;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

