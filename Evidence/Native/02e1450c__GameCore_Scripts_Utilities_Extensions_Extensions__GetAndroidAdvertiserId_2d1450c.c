/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetAndroidAdvertiserId
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidAdvertiserId (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetAndroidAdvertiserId
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidAdvertiserId (const
   MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidAdvertiserId_2d1450c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_0606e300;
  puVar1 = PTR_DAT_0606d9c0;
  if ((bRam000000000646fb72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9c0);
    FUN_028c25b8(PTR_DAT_0606dcb0);
    FUN_028c25b8(PTR_DAT_0606e160);
    FUN_028c25b8(PTR_DAT_0606d9d0);
    FUN_028c25b8(PTR_DAT_0606d9e0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06089d70);
    FUN_028c25b8(PTR_DAT_0606e0c0);
    FUN_028c25b8(PTR_DAT_06089d78);
    FUN_028c25b8(PTR_DAT_0606e300);
    FUN_028c25b8(PTR_DAT_06089d80);
    FUN_028c25b8(PTR_DAT_0606e0c8);
    bRam000000000646fb72 = 1;
  }
  uVar7 = *(undefined8 *)puVar2;
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_AndroidJavaClass___ctor_581df30(lVar3,*(undefined8 *)PTR_DAT_0606e0c0,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = UnityEngine_AndroidJavaObject__GetStatic_object__2f38ad0
                    (lVar3,*(undefined8 *)PTR_DAT_0606e0c8,*(undefined8 *)PTR_DAT_0606d9d0);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_AndroidJavaClass___ctor_581df30(lVar4,*(undefined8 *)PTR_DAT_06089d70,0);
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,1);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar3 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  if ((int)plVar5[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  plVar5[4] = lVar3;
  thunk_FUN_028d9024(plVar5 + 4,lVar3);
  if (lVar4 != 0) {
    lVar3 = UnityEngine_AndroidJavaObject__CallStatic_object__2f37278
                      (lVar4,*(undefined8 *)PTR_DAT_06089d80,plVar5,*(undefined8 *)PTR_DAT_0606dcb0)
    ;
    lVar6 = *(long *)PTR_DAT_0606d9e0;
    lVar4 = *(long *)(lVar6 + 0x38);
    if (lVar4 == 0) {
      FUN_028afdac(lVar6);
      lVar4 = *(long *)(lVar6 + 0x38);
    }
    lVar4 = *(long *)(lVar4 + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50();
    }
    if (lVar3 != 0) {
                    /* try { // try from 02e14714 to 02f1476b has its CatchHandler @ 02e14714
                       catch() { ... } // from try @ 02e14714 with catch @ 02e14714
                       catch() { ... } // from try @ 02e14918 with catch @ 02e14714
                       catch() { ... } // from try @ 02e149fc with catch @ 02e14714
                       catch() { ... } // from try @ 02e14aa8 with catch @ 02e14714
                       catch() { ... } // from try @ 02e14aec with catch @ 02e14714
                       catch() { ... } // from try @ 02e14b28 with catch @ 02e14714
                       catch() { ... } // from try @ 02e14c0c with catch @ 02e14714 */
      UnityEngine_AndroidJavaObject__Call_object__2f36a30
                (lVar3,*(undefined8 *)PTR_DAT_06089d78,**(undefined8 **)(lVar4 + 0xb8),
                 *(undefined8 *)PTR_DAT_0606e160);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

