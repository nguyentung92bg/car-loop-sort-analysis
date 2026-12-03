/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.Calendar$$ClearUnsupportedEvents
void _GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar__ClearUnsupportedEvents (_GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar_o* __this, System_Runtime_Serialization_StreamingContext_o context, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.Calendar$$ClearUnsupportedEvents
   void _GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar__ClearUnsupportedEvents
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar_o* __this,
   System_Runtime_Serialization_StreamingContext_o context, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar__ClearUnsupportedEvents_2af6e60
                (ulong param_1)

{
  int iVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
                    /* try { // try from 02bf6e70 to 02cf6eef has its CatchHandler @ 02bf6e70
                       catch() { ... } // from try @ 02bf6e70 with catch @ 02bf6e70
                       catch() { ... } // from try @ 02bf707c with catch @ 02bf6e70
                       catch() { ... } // from try @ 02bf70b0 with catch @ 02bf6e70
                       catch() { ... } // from try @ 02bf7110 with catch @ 02bf6e70
                       catch() { ... } // from try @ 02bf7160 with catch @ 02bf6e70 */
  uVar3 = param_1;
  if ((bRam000000000646e903 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d970);
    FUN_028c25b8(PTR_DAT_0607d338);
    FUN_028c25b8(PTR_DAT_0607d458);
    FUN_028c25b8(PTR_DAT_0607d978);
    uVar3 = FUN_028c25b8(PTR_DAT_0607d980);
    bRam000000000646e903 = 1;
  }
  puVar2 = PTR_DAT_0607d980;
  lVar6 = *(long *)(param_1 + 0x18);
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x18) < 1)) {
    return uVar3;
  }
  lVar4 = *(long *)PTR_DAT_0607d980;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
                    /* try { // try from 02bf6ef0 to 02cf6ef7 has its CatchHandler @ 02bf70cc */
  lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar7 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
                    /* try { // try from 02bf6f18 to 02cf6f2b has its CatchHandler @ 02bf70dc */
    uVar9 = **(undefined8 **)(lVar4 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d458);
    System_Predicate_object____ctor_3873ed0(lVar7,uVar9,*(undefined8 *)PTR_DAT_0607d978,0);
                    /* try { // try from 02bf6f40 to 02cf6f47 has its CatchHandler @ 02bf70c8 */
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar5 = lVar7;
    thunk_FUN_028d9024(plVar5,lVar7);
  }
                    /* try { // try from 02bf6f5c to 02cf6f63 has its CatchHandler @ 02bf70bc */
                    /* try { // try from 02bf6f74 to 02cf6f7f has its CatchHandler @ 02bf70b8 */
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_0607d970);
  }
  uVar3 = (ulong)*(uint *)(lVar6 + 0x18);
  if ((int)*(uint *)(lVar6 + 0x18) < 1) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    do {
      lVar4 = *(long *)(lVar6 + 0x10);
      if (lVar4 == 0) goto LAB_036b514c;
      if (*(uint *)(lVar4 + 0x18) <= uVar12) goto LAB_036b5150;
      if (lVar7 == 0) goto LAB_036b514c;
      uVar3 = (**(code **)(lVar7 + 0x18))
                        (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar4 + uVar12 * 8 + 0x20),
                         *(undefined8 *)(lVar7 + 0x28));
      if ((uVar3 & 1) != 0) {
        uVar3 = (ulong)*(uint *)(lVar6 + 0x18);
        break;
      }
      uVar3 = (ulong)*(int *)(lVar6 + 0x18);
      uVar12 = uVar12 + 1;
    } while ((long)uVar12 < (long)uVar3);
  }
  if ((int)uVar3 <= (int)uVar12) {
    return 0;
  }
  uVar10 = uVar12 & 0xffffffff;
  do {
    uVar12 = (ulong)((int)uVar12 + 1);
    do {
      uVar8 = (uint)uVar10;
      if ((int)uVar3 <= (int)uVar12) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),uVar10,(int)uVar3 - uVar8,0);
        iVar1 = *(int *)(lVar6 + 0x18);
        *(uint *)(lVar6 + 0x18) = uVar8;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        return (ulong)(iVar1 - uVar8);
      }
      uVar12 = (ulong)(int)uVar12;
      do {
        lVar4 = *(long *)(lVar6 + 0x10);
        if (lVar4 == 0) goto LAB_036b514c;
        if (*(uint *)(lVar4 + 0x18) <= (uint)uVar12) goto LAB_036b5150;
        if (lVar7 == 0) goto LAB_036b514c;
        uVar3 = (**(code **)(lVar7 + 0x18))
                          (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar4 + uVar12 * 8 + 0x20),
                           *(undefined8 *)(lVar7 + 0x28));
        if ((uVar3 & 1) == 0) {
          uVar3 = (ulong)*(uint *)(lVar6 + 0x18);
          break;
        }
        uVar3 = (ulong)*(int *)(lVar6 + 0x18);
        uVar12 = uVar12 + 1;
      } while ((long)uVar12 < (long)uVar3);
      uVar11 = (uint)uVar12;
    } while ((int)uVar3 <= (int)uVar11);
    lVar4 = *(long *)(lVar6 + 0x10);
    if (lVar4 == 0) {
LAB_036b514c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((*(uint *)(lVar4 + 0x18) <= uVar11) || (*(uint *)(lVar4 + 0x18) <= uVar8)) {
LAB_036b5150:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    *(undefined8 *)(lVar4 + (long)(int)uVar8 * 8 + 0x20) =
         *(undefined8 *)(lVar4 + (long)(int)uVar11 * 8 + 0x20);
    thunk_FUN_028d9024();
    uVar3 = (ulong)*(uint *)(lVar6 + 0x18);
    uVar10 = (ulong)(uVar8 + 1);
  } while( true );
}

