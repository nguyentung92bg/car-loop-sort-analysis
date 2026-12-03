/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$set_LastSyncedServerDate
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_LastSyncedServerDate (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, System_DateTime_o value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$set_LastSyncedServerDate
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_LastSyncedServerDate
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, System_DateTime_o value, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_LastSyncedServerDate_2ae56bc
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060727c8;
                    /* try { // try from 02be56c0 to 02ce56c7 has its CatchHandler @ 02be5970 */
                    /* try { // try from 02be56cc to 02ce56d7 has its CatchHandler @ 02be5960 */
  if ((bRam000000000646e85b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ae0);
                    /* try { // try from 02be56f4 to 02ce56f7 has its CatchHandler @ 02be5958 */
                    /* try { // try from 02be56fc to 02ce5707 has its CatchHandler @ 02be595c */
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e85b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02be571c to 02ce57cf has its CatchHandler @ 02be5974 */
  uVar2 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x58);
    uStack_40 = 0;
    uStack_38 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_40,param_2,*(undefined8 *)PTR_DAT_06073ae0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar3 + 0x18) = uStack_38;
    *(undefined8 *)(lVar3 + 0x10) = uStack_40;
  }
  return;
}

