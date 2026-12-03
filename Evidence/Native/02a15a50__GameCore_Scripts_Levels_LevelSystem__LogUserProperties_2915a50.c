/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$LogUserProperties
void _GameCore_Scripts_Levels_LevelSystem__LogUserProperties (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$LogUserProperties
   void _GameCore_Scripts_Levels_LevelSystem__LogUserProperties
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__LogUserProperties_2915a50(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06073128;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a15a5c to 02b15a6f has its CatchHandler @ 02a15c1c */
  if ((bRam000000000646d8ac & 1) == 0) {
                    /* try { // try from 02a15a78 to 02b15a7f has its CatchHandler @ 02a15c18 */
                    /* try { // try from 02a15a80 to 02b15b3b has its CatchHandler @ 02a15934 */
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06073138);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073128);
    FUN_028c25b8(PTR_DAT_06073140);
    FUN_028c25b8(PTR_DAT_06073148);
    FUN_028c25b8(PTR_DAT_06073150);
    FUN_028c25b8(PTR_DAT_06073158);
    FUN_028c25b8(PTR_DAT_06073160);
    FUN_028c25b8(PTR_DAT_06073168);
    FUN_028c25b8(PTR_DAT_060728e0);
    bRam000000000646d8ac = 1;
  }
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02a15b3c to 02b15b4f has its CatchHandler @ 02a15c00 */
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _GameCore_Scripts_Controllers_FirebaseController__get_IsFirebaseReadyToUse_2953ad0
                      (lVar4,0);
    if ((uVar3 & 1) != 0) {
      uStack_24 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
                    /* try { // try from 02a15b58 to 02b15b5f has its CatchHandler @ 02a15bfc */
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      puVar1 = PTR_DAT_06073138;
                    /* try { // try from 02a15b60 to 02b15c07 has its CatchHandler @ 02a15934 */
      if (*(int *)(*(long *)PTR_DAT_06073138 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06073138);
      }
      Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                (*(undefined8 *)PTR_DAT_06073160,uVar5,0);
      uStack_24 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                (*(undefined8 *)PTR_DAT_06073168,uVar5,0);
      uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
      Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                (*(undefined8 *)PTR_DAT_06073150,uVar5,0);
      uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15b58 with catch @ 02a15bfc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15b3c with catch @ 02a15c00
                        */
      Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494
                (*(undefined8 *)PTR_DAT_06073158,uVar5,0);
      puVar2 = PTR_DAT_06073130;
                    /* try { // try from 02a15c08 to 02b15c0f has its CatchHandler @ 02a15c14 */
      lVar4 = *(long *)PTR_DAT_06073130;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15c08 with catch @ 02a15c14
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15a78 with catch @ 02a15c18
                        */
      if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15a5c with catch @ 02a15c1c
                        */
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
                    /* try { // try from 02a15c24 to 02b15c2b has its CatchHandler @ 02a15c30 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15c24 with catch @ 02a15c30
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15a14 with catch @ 02a15c34
                        */
      uVar5 = *(undefined8 *)PTR_DAT_06073148;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a159f4 with catch @ 02a15c38
                        */
      if (**(long **)(lVar4 + 0xb8) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)(**(long **)(lVar4 + 0xb8) + 0xd0);
                    /* try { // try from 02a15c40 to 02b15c47 has its CatchHandler @ 02a15c50 */
      }
                    /* try { // try from 02a15c48 to 02b15c53 has its CatchHandler @ 02a15934 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15c40 with catch @ 02a15c50
                        */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02a15c54 to 02b15c97 has its CatchHandler @ 02a15c54
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15c54 with catch @ 02a15c54
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15cb8 with catch @ 02a15c54
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15d70 with catch @ 02a15c54
                        */
        FUN_028c272c();
      }
      Firebase_Analytics_FirebaseAnalytics__SetUserProperty_2ecc494(uVar5,uVar6,0);
      uStack_24 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      Firebase_Crashlytics_Crashlytics__SetCustomKey_2ee9848
                (*(undefined8 *)PTR_DAT_060728e0,uVar5,0);
                    /* try { // try from 02a15c98 to 02b15ca7 has its CatchHandler @ 02a15d60 */
      uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520();
                    /* try { // try from 02a15cb0 to 02b15cb7 has its CatchHandler @ 02a15d5c */
      Firebase_Crashlytics_Crashlytics__SetCustomKey_2ee9848
                (*(undefined8 *)PTR_DAT_06073140,uVar5,0);
    }
  }
                    /* try { // try from 02a15cb8 to 02b15d67 has its CatchHandler @ 02a15c54 */
  return;
}

