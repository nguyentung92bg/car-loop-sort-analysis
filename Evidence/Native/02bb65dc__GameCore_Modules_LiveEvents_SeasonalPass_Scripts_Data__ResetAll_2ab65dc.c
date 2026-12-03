/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$ResetAll
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__ResetAll (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Data$$ResetAll
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__ResetAll
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Data__ResetAll_2ab65dc(long param_1)

{
  undefined *puVar1;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d978;
                    /* try { // try from 02bb65e0 to 02cb65e7 has its CatchHandler @ 02bb6d18 */
                    /* try { // try from 02bb65f8 to 02cb65ff has its CatchHandler @ 02bb6d14 */
  if ((bRam000000000646e6e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c898);
                    /* try { // try from 02bb660c to 02cb6613 has its CatchHandler @ 02bb6cd0 */
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e6e2 = 1;
  }
                    /* try { // try from 02bb6620 to 02cb6627 has its CatchHandler @ 02bb6cc8 */
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
                    /* try { // try from 02bb662c to 02cb6633 has its CatchHandler @ 02bb6cc4 */
  *(undefined4 *)(param_1 + 0x50) = 1;
  uStack_28 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_28,1,*(undefined8 *)puVar1);
                    /* try { // try from 02bb6644 to 02cb66af has its CatchHandler @ 02bb6d50 */
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x54) = uStack_28;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),0);
  return;
}

