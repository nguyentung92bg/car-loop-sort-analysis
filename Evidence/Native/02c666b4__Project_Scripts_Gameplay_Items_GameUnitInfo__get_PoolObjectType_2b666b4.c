/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitInfo$$get_PoolObjectType
int32_t _Project_Scripts_Gameplay_Items_GameUnitInfo__get_PoolObjectType (_Project_Scripts_Gameplay_Items_GameUnitInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitInfo$$get_PoolObjectType
   int32_t _Project_Scripts_Gameplay_Items_GameUnitInfo__get_PoolObjectType
   (_Project_Scripts_Gameplay_Items_GameUnitInfo_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_Gameplay_Items_GameUnitInfo__get_PoolObjectType_2b666b4(long param_1)

{
  undefined4 uVar1;
  undefined8 uStack_18;
  
  if ((bRam000000000646ecbb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fd50);
    FUN_028c25b8(PTR_DAT_0607d6d8);
    FUN_028c25b8(PTR_DAT_0607fd58);
    bRam000000000646ecbb = 1;
  }
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x20);
    uStack_18 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_18,uVar1,*(undefined8 *)PTR_DAT_0607d6d8);
    *(undefined8 *)(param_1 + 0x30) = uStack_18;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  return uVar1;
}

