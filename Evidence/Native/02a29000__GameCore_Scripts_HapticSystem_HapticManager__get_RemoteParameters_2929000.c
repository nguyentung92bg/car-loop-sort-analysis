/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$get_RemoteParameters
_GameCore_Scripts_HapticSystem_RemoteParameters_o* _GameCore_Scripts_HapticSystem_HapticManager__get_RemoteParameters (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$get_RemoteParameters
   _GameCore_Scripts_HapticSystem_RemoteParameters_o*
   _GameCore_Scripts_HapticSystem_HapticManager__get_RemoteParameters
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_HapticSystem_HapticManager__get_RemoteParameters_2929000(long param_1)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 02a29004 to 02b290a3 has its CatchHandler @ 02a29004
                       catch(type#1 @ 00000000) { ... } // from try @ 02a29004 with catch @ 02a29004
                        */
  if ((bRam000000000646d94b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739b8);
    bRam000000000646d94b = 1;
  }
  plVar1 = (long *)(param_1 + 0x28);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739b8);
    *(undefined4 *)(lVar2 + 0x10) = 0x21;
    System_Object___ctor_4ef61b4(lVar2,0);
    *plVar1 = lVar2;
    thunk_FUN_028d9024(plVar1,lVar2);
  }
  return lVar2;
}

