/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$<>n__0
System_Collections_Generic_IEnumerable_JsonConverter__o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass____n__0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$<>n__0
   System_Collections_Generic_IEnumerable_JsonConverter__o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass____n__0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass____n__0_2abb638
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0607ca08;
  if ((bRam000000000646e71f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ca08);
    bRam000000000646e71f = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar3 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x88);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar3 = thunk_FUN_0287a350(lVar3);
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent__GetDataConverters_d__81_object__object__object____ctor_47347f4
            (lVar3,0xfffffffe,*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x90));
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_1);
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

