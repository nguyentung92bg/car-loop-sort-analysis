/* IL2CPP: _Project.Scripts.Data.AvatarsData$$ClaimAvatar
void _Project_Scripts_Data_AvatarsData__ClaimAvatar (_Project_Scripts_Data_AvatarsData_o* __this, System_String_o* avatarId, bool setAsSelected, bool saveToLocal, bool saveToCloud, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.AvatarsData$$ClaimAvatar
   void _Project_Scripts_Data_AvatarsData__ClaimAvatar (_Project_Scripts_Data_AvatarsData_o* __this,
   System_String_o* avatarId, bool setAsSelected, bool saveToLocal, bool saveToCloud, const
   MethodInfo* method); */

void _Project_Scripts_Data_AvatarsData__ClaimAvatar_2c97b68
               (long param_1,undefined8 param_2,byte param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined1 auStack_48 [8];
  
  if ((bRam000000000646f795 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087468);
    FUN_028c25b8(PTR_DAT_06087470);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646f795 = 1;
  }
  uVar3 = _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c(param_1,param_2);
  if ((uVar3 & 1) != 0) {
    return;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087468);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
                    /* try { // try from 02d97bfc to 02e97c23 has its CatchHandler @ 02d97e28 */
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    *(byte *)(lVar4 + 0x18) = param_3 & 1;
    plVar8 = (long *)(param_1 + 0x20);
    *plVar8 = lVar4;
    thunk_FUN_028d9024(plVar8,lVar4);
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      lVar5 = *plVar8;
      lVar6 = *(long *)(lVar4 + 0x10);
      lVar7 = *(long *)PTR_DAT_06087470;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
                    /* try { // try from 02d97c58 to 02e97c87 has its CatchHandler @ 02d97e2c */
        if (uVar1 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          plVar8 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
          *plVar8 = lVar5;
          thunk_FUN_028d9024(plVar8);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar4,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        if ((param_3 & 1) != 0) {
          _Project_Scripts_Data_AvatarsData__SetAvatar_2c979bc(param_1,param_2,0,0,1);
        }
        auStack_48[0] =
             _Project_Scripts_Data_AvatarsData__Save_2c977dc(param_1,param_4 & 1,param_5 & 1);
                    /* try { // try from 02d97cc0 to 02e97ceb has its CatchHandler @ 02d97e24 */
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
        puVar2 = PTR_DAT_06070fe0;
        lVar4 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x120);
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
        }
        _Project_Scripts_Data_AvatarsData__TryToPushProfileRewardPanel_2c97e24(param_1,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

