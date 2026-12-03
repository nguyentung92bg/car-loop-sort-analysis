/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.BaseEvent$$GetLogKey
System_String_o* _GameCore_Modules_LiveEvents_Scripts_BaseEvent__GetLogKey (_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* __this, int64_t startTimeUnix, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.BaseEvent$$GetLogKey
   System_String_o* _GameCore_Modules_LiveEvents_Scripts_BaseEvent__GetLogKey
   (_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* __this, int64_t startTimeUnix, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_BaseEvent__GetLogKey_2ae52dc
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e857 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606ed18);
    bRam000000000646e857 = 1;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  lVar3 = (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02be5370 to 02ce5377 has its CatchHandler @ 02be53b4 */
  if ((lVar3 != 0) &&
     (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02be5464:
    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar5,0);
  }
  puVar1 = PTR_DAT_0606ed18;
  if ((int)plVar2[3] != 0) {
                    /* try { // try from 02be5388 to 02ce5393 has its CatchHandler @ 02be53b0 */
    plVar2[4] = lVar3;
    thunk_FUN_028d9024(plVar2 + 4,lVar3);
    lVar3 = *(long *)puVar1;
    if (lVar3 == 0) {
                    /* catch() { ... } // from try @ 02be5114 with catch @ 02be53c0 */
      lVar3 = 0;
    }
    else {
                    /* try { // try from 02be53a8 to 02ce53ab has its CatchHandler @ 02be53cc */
                    /* try { // try from 02be53ac to 02ce53af has its CatchHandler @ 02be53c4 */
                    /* catch() { ... } // from try @ 02be5388 with catch @ 02be53b0
                       try { // try from 02be53b0 to 02ce53eb has its CatchHandler @ 02be5078 */
      lVar3 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40));
                    /* catch() { ... } // from try @ 02be5370 with catch @ 02be53b4 */
      if (lVar3 == 0) goto LAB_02be5464;
                    /* catch() { ... } // from try @ 02be513c with catch @ 02be53b8 */
      lVar3 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02be5144 with catch @ 02be53bc */
    }
    puVar1 = PTR_DAT_0606dd60;
                    /* catch() { ... } // from try @ 02be5104 with catch @ 02be53c4
                       catch() { ... } // from try @ 02be53ac with catch @ 02be53c4 */
                    /* catch() { ... } // from try @ 02be50e0 with catch @ 02be53c8 */
                    /* catch() { ... } // from try @ 02be53a8 with catch @ 02be53cc */
    if (1 < *(uint *)(plVar2 + 3)) {
                    /* catch() { ... } // from try @ 02be5240 with catch @ 02be53d0 */
                    /* catch() { ... } // from try @ 02be5164 with catch @ 02be53d4 */
      plVar2[5] = lVar3;
      thunk_FUN_028d9024();
      uStack_28 = param_2;
                    /* try { // try from 02be53ec to 02ce5403 has its CatchHandler @ 02be54e0 */
      lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_28);
                    /* try { // try from 02be5404 to 02ce54cf has its CatchHandler @ 02be5078 */
      if ((lVar3 != 0) &&
         (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
      goto LAB_02be5464;
      puVar1 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar2 + 3)) {
        plVar2[6] = lVar3;
        thunk_FUN_028d9024(plVar2 + 6,lVar3);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

