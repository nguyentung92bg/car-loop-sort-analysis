/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$ResetNewlyClaimedAvatar
void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__ResetNewlyClaimedAvatar (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$ResetNewlyClaimedAvatar
   void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__ResetNewlyClaimedAvatar
   (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__ResetNewlyClaimedAvatar_2997d44(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar4 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 0x20);
    *puVar5 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

