/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.StraightProgressionBarView$$GetInnerText
System_String_o* _GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__GetInnerText (_GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView_o* __this, int32_t currentValue, int32_t max, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.StraightProgressionBarView$$GetInnerText
   System_String_o* _GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__GetInnerText
   (_GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView_o* __this, int32_t
   currentValue, int32_t max, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_UI_StraightProgressionBarView__GetInnerText_2aebe40
          (undefined8 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int iStack_38;
  undefined4 uStack_34;
  
                    /* try { // try from 02bebe50 to 02cebe5f has its CatchHandler @ 02bebe60 */
                    /* catch() { ... } // from try @ 02bebe00 with catch @ 02bebe60
                       catch() { ... } // from try @ 02bebe50 with catch @ 02bebe60 */
  if ((bRam000000000646e892 & 1) == 0) {
                    /* try { // try from 02bebe64 to 02cebe67 has its CatchHandler @ 02bebe70 */
                    /* try { // try from 02bebe68 to 02cebe73 has its CatchHandler @ 02beb914 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02bebe64 with catch @ 02bebe70 */
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02bebe80 to 02cebf83 has its CatchHandler @ 02bebe80
                       catch() { ... } // from try @ 02bebe80 with catch @ 02bebe80
                       catch() { ... } // from try @ 02bec1dc with catch @ 02bebe80
                       catch() { ... } // from try @ 02bec388 with catch @ 02bebe80
                       catch() { ... } // from try @ 02bec420 with catch @ 02bebe80
                       catch() { ... } // from try @ 02bec470 with catch @ 02bebe80 */
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e892 = 1;
  }
  puVar1 = PTR_DAT_0606e950;
  if (param_3 == 0) {
    return **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  uStack_34 = param_2;
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02bebff4:
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bebffc to 02cebfff has its CatchHandler @ 02bec3cc */
    FUN_028c271c(uVar6,0);
  }
  puVar2 = PTR_DAT_060727b8;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = *(long *)puVar2;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02bebff4;
      lVar4 = *(long *)puVar2;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      iStack_38 = param_3;
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_38);
                    /* try { // try from 02bebf84 to 02cebf87 has its CatchHandler @ 02bec3e4 */
                    /* try { // try from 02bebf8c to 02cebf97 has its CatchHandler @ 02bec3d0 */
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_02bebff4;
      puVar1 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar3 + 3)) {
                    /* try { // try from 02bebfac to 02cebfaf has its CatchHandler @ 02bec3a8 */
        plVar3[6] = lVar4;
                    /* try { // try from 02bebfbc to 02cebfdf has its CatchHandler @ 02bec3e0 */
        thunk_FUN_028d9024(plVar3 + 6,lVar4);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar3,0);
        return uVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

