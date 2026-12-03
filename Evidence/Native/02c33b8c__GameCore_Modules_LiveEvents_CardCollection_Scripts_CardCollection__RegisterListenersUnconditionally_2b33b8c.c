/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$RegisterListenersUnconditionally
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__RegisterListenersUnconditionally (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$RegisterListenersUnconditionally
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__RegisterListenersUnconditionally
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__RegisterListenersUnconditionally_2b33b8c
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607ea20;
  if ((bRam000000000646eb23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ea20);
    FUN_028c25b8(PTR_DAT_0607b050);
    bRam000000000646eb23 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___RegisterListenersUnconditionally_45c468c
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
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02c33c3c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b050,0);
LAB_02c33c3c:
                    /* WARNING: Could not recover jumptable at 0x02c33c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

