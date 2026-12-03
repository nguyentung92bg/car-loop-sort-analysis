/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$.ctor
void _GameCore_Scripts_Ads_Managers_AdManager___ctor (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$.ctor
   void _GameCore_Scripts_Ads_Managers_AdManager___ctor (_GameCore_Scripts_Ads_Managers_AdManager_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Ads_Managers_AdManager___ctor_2991778(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar2 = PTR_DAT_060730d0;
  if ((bRam000000000646dd18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730d0);
    FUN_028c25b8(PTR_DAT_06076850);
    bRam000000000646dd18 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar3,0);
  puVar2 = PTR_DAT_06076850;
  if (lVar3 != 0) {
    Newtonsoft_Json_JsonSerializerSettings__set_DefaultValueHandling_4f44ca0(lVar3,1,0);
    Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar3,1,0);
    Newtonsoft_Json_JsonSerializerSettings__set_DateFormatHandling_4f44e20(lVar3,0,0);
    *(long *)(param_1 + 0x38) = lVar3;
    thunk_FUN_028d9024((long *)(param_1 + 0x38),lVar3);
    puVar1 = PTR_DAT_0606d8f8;
    uVar4 = *(undefined8 *)puVar2;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_1;
    return auVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

