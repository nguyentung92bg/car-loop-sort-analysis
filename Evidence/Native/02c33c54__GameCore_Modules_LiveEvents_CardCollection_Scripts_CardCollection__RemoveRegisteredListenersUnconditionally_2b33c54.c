/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$RemoveRegisteredListenersUnconditionally
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__RemoveRegisteredListenersUnconditionally (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$RemoveRegisteredListenersUnconditionally
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__RemoveRegisteredListenersUnconditionally
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__RemoveRegisteredListenersUnconditionally_2b33c54
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607ea28;
  if ((bRam000000000646eb24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ea28);
    FUN_028c25b8(PTR_DAT_0607b050);
    bRam000000000646eb24 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RemoveRegisteredListenersUnconditionally_45c49b0
            (param_1,*(undefined8 *)puVar1);
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607b050) {
                    /* try { // try from 02c33d04 to 02d33d67 has its CatchHandler @ 02c33d04
                       catch() { ... } // from try @ 02c33d04 with catch @ 02c33d04
                       catch() { ... } // from try @ 02c33fac with catch @ 02c33d04
                       catch() { ... } // from try @ 02c34014 with catch @ 02c33d04
                       catch() { ... } // from try @ 02c34074 with catch @ 02c33d04
                       catch() { ... } // from try @ 02c340c4 with catch @ 02c33d04 */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02c33d08;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b050,1);
LAB_02c33d08:
                    /* WARNING: Could not recover jumptable at 0x02c33d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

