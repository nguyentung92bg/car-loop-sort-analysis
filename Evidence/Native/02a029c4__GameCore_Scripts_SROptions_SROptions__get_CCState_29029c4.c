/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCState
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCState (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CCState
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_CCState
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_SROptions_SROptions__get_CCState_29029c4(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam000000000646d7ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072780);
    FUN_028c25b8(PTR_DAT_06072788);
    bRam000000000646d7ea = 1;
  }
  puVar3 = PTR_DAT_06072788;
  plVar4 = (long *)_GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  puVar2 = PTR_DAT_06072780;
  lVar5 = 0;
  if (plVar4 != (long *)0x0) {
    uStack_28 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    uStack_38 = *(undefined8 *)puVar2;
    uStack_30 = 0xffffffffffffffff;
    lVar5 = System_Enum__ToString_4ee9418(&uStack_38,0);
  }
  lVar1 = *(long *)puVar3;
  if (lVar5 != 0) {
    lVar1 = lVar5;
  }
  return lVar1;
}

