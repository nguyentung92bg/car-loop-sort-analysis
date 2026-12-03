/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_EventNameLogKey
System_String_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_EventNameLogKey (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_EventNameLogKey
   System_String_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_EventNameLogKey
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_EventNameLogKey_2b06018(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0607dd18;
                    /* try { // try from 02c0602c to 02d06037 has its CatchHandler @ 02c061ac */
  if ((bRam000000000646e962 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dd18);
                    /* try { // try from 02c06044 to 02d06047 has its CatchHandler @ 02c061d0 */
    bRam000000000646e962 = 1;
  }
  return *(undefined8 *)puVar1;
}

