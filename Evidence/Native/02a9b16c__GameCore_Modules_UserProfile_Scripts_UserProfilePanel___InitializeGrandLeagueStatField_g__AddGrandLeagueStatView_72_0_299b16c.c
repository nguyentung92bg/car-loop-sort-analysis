/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$<InitializeGrandLeagueStatField>g__AddGrandLeagueStatView|72_0
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeGrandLeagueStatField_g__AddGrandLeagueStatView_72_0 (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfo_o* viewInfo, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$<InitializeGrandLeagueStatField>g__AddGrandLeagueStatView|72_0
   void 
   _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeGrandLeagueStatField_g__AddGrandLeagueStatView_72_0
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this,
   _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfo_o* viewInfo, int32_t score,
   const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeGrandLeagueStatField_g__AddGrandLeagueStatView_72_0_299b16c
               (long param_1,long param_2,undefined4 param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  if ((bRam000000000646dd7e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bf8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_06076c10);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646dd7e = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_1 + 0x148) != 0)) {
    uVar6 = System_Collections_Generic_Dictionary_object__int___TryAdd_4745498
                      (*(long *)(param_1 + 0x148),*(undefined8 *)(param_2 + 0x18),param_3,
                       *(undefined8 *)PTR_DAT_06076bf8);
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x4bb,
                         *(undefined8 *)(param_1 + 0x120),0,0,0,0,*(undefined8 *)PTR_DAT_06076c10);
      uVar2 = *(undefined8 *)(param_2 + 0x28);
      uVar8 = *(undefined8 *)(param_2 + 0x30);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar8,0,0);
      if (lVar7 != 0) {
        _GameCore_Modules_UserProfile_Scripts_StatView_GrandModeStatView__Initialize_299f560
                  (lVar7,uVar2,param_3,uVar8,0);
        lVar9 = *(long *)(param_1 + 0x150);
        if (lVar9 != 0) {
          lVar10 = *(long *)(lVar9 + 0x10);
          lVar12 = *(long *)PTR_DAT_06076c00;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar10 != 0) {
            uVar3 = *(uint *)(lVar9 + 0x18);
            if (uVar3 < *(uint *)(lVar10 + 0x18)) {
              *(uint *)(lVar9 + 0x18) = uVar3 + 1;
              plVar11 = (long *)(lVar10 + (long)(int)uVar3 * 8 + 0x20);
              *plVar11 = lVar7;
            }
            else {
              uVar3 = *(uint *)(lVar9 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar9,uVar3 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar10 = *(long *)(lVar9 + 0x10);
              *(uint *)(lVar9 + 0x18) = uVar3 + 1;
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar10 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar11 = (long *)(lVar10 + (long)(int)uVar3 * 8 + 0x20);
              *plVar11 = lVar7;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar5) {
                  *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

