/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$OnLevelFailed
void _Project_Scripts_Gameplay_Items_Holder_Holder__OnLevelFailed (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t obj, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$OnLevelFailed
   void _Project_Scripts_Gameplay_Items_Holder_Holder__OnLevelFailed
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t obj, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Items_Holder_Holder__OnLevelFailed_2b6d900(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02c6d904 to 02d6d90f has its CatchHandler @ 02c6e228 */
                    /* try { // try from 02c6d924 to 02d6d9d7 has its CatchHandler @ 02c6e250 */
  if ((bRam000000000646ed04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ed04 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_24 = *(undefined4 *)(param_1 + 0x50);
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,8,*(undefined8 *)puVar2);
  if ((uVar5 & 1) != 0) {
    _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToForegroundFrontLine_2b6d9b8(param_1);
  }
  return;
}

