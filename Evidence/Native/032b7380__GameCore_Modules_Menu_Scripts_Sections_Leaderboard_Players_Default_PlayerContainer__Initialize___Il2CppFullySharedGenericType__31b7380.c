/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o player, const MethodInfo_31B7380* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.PlayerContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o player, const
   MethodInfo_31B7380* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_PlayerContainer__Initialize___Il2CppFullySharedGenericType__31b7380
               (long *param_1,undefined4 param_2,undefined8 ****param_3,long param_4)

{
  undefined8 ****ppppuVar1;
  undefined8 *puVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lStack_90;
  undefined8 ***pppuStack_88;
  undefined4 *puStack_80;
  long lStack_78;
  undefined4 uStack_6c;
  long lStack_68;
  
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  plVar10 = *(long **)(param_4 + 0x38);
  pppuStack_88 = param_3;
  if (plVar10 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0607f5e0);
    plVar10 = *(long **)(param_4 + 0x38);
    if (plVar10 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar10 = *(long **)(param_4 + 0x38);
    }
  }
  uVar7 = (ulong)*(uint *)(*plVar10 + 0xfc);
  uVar6 = uVar7 + 0xf & 0x1fffffff0;
  plVar9 = (long *)((long)&lStack_90 - uVar6);
  lVar8 = (long)plVar9 - uVar6;
  ppppuVar1 = param_3;
  if (-1 < *(int *)(*plVar10 + 0x28)) {
    ppppuVar1 = &pppuStack_88;
  }
  func_0x05c86c40(plVar9,ppppuVar1,uVar7);
  if (param_1 == (long *)0x0) goto LAB_032b7594;
  puVar2 = (undefined8 *)plVar10[1];
  if (-1 < *(int *)(*plVar10 + 0x28)) {
    plVar9 = (long *)*plVar9;
  }
  puStack_80 = &uStack_6c;
  lStack_78 = (long)plVar9;
  uStack_6c = param_2;
  (*(code *)puVar2[2])(*puVar2,puVar2,param_1,&puStack_80,plVar9);
  plVar10 = *(long **)(param_4 + 0x38);
  if (-1 < *(int *)(*plVar10 + 0x28)) {
    param_3 = &pppuStack_88;
  }
  func_0x05c86c40(lVar8,param_3,uVar7);
  plVar10 = (long *)thunk_FUN_02879f80(*plVar10,lVar8);
  if (plVar10 != (long *)0x0) {
    bVar3 = *(byte *)(*(long *)PTR_DAT_0607f5e0 + 0x130);
    if ((bVar3 <= *(byte *)(*plVar10 + 0x130)) &&
       (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar3 * 8 + -8) == *(long *)PTR_DAT_0607f5e0))
    {
      (**(code **)(*param_1 + 0x2b8))(param_1,1,*(undefined8 *)(*param_1 + 0x2c0));
      (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_1[7],0,0);
      if (param_1[7] != 0) {
        lVar8 = UnityEngine_Component__get_transform_58657bc(param_1[7],0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar8 != 0) {
          lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
                     *(undefined4 *)(lVar5 + 0x14),lVar8,0);
          goto LAB_032b7564;
        }
      }
LAB_032b7594:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_032b7564:
  if (*(long *)(lVar4 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

