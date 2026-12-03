/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$<InitializeUserStatFields>g__AddUserStatView|71_0
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeUserStatFields_g__AddUserStatView_71_0 (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfo_o* viewInfo, int32_t score, _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___c__DisplayClass71_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$<InitializeUserStatFields>g__AddUserStatView|71_0
   void 
   _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeUserStatFields_g__AddUserStatView_71_0
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this,
   _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfo_o* viewInfo, int32_t score,
   _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___c__DisplayClass71_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel___InitializeUserStatFields_g__AddUserStatView_71_0_299af98
               (long param_1,long param_2,undefined4 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  if ((bRam000000000646dd7d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bf8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076c00);
    FUN_028c25b8(PTR_DAT_06076c08);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646dd7d = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_1 + 0x148) != 0)) {
    uVar5 = System_Collections_Generic_Dictionary_object__int___TryAdd_4745498
                      (*(long *)(param_1 + 0x148),*(undefined8 *)(param_2 + 0x18),param_3,
                       *(undefined8 *)PTR_DAT_06076bf8);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      iVar3 = *(int *)(param_2 + 0x20);
      puVar1 = (undefined8 *)(param_1 + 0x110);
      if (iVar3 != 1) {
        puVar1 = (undefined8 *)(param_1 + 0x100);
      }
      lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x4ba,*puVar1,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06076c08);
      uVar2 = *(undefined8 *)(param_2 + 0x28);
      uVar7 = *(undefined8 *)(param_2 + 0x30);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar7,0,0);
      if (lVar6 != 0) {
        _GameCore_Modules_UserProfile_Scripts_StatView_UserStatView__Initialize_299f6f4
                  (lVar6,uVar2,param_3,uVar7,0);
        lVar8 = *(long *)(param_1 + 0x150);
        if (lVar8 != 0) {
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar11 = *(long *)PTR_DAT_06076c00;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar4 = *(uint *)(lVar8 + 0x18);
            if (uVar4 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar4 + 1;
              plVar10 = (long *)(lVar9 + (long)(int)uVar4 * 8 + 0x20);
              *plVar10 = lVar6;
              thunk_FUN_028d9024(plVar10,lVar6);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar8,lVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            *(byte *)(param_4 + 8) = *(byte *)(param_4 + 8) | iVar3 == 1;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

