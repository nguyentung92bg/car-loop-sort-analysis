/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetMaxAmountOfObtainableCoins
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetMaxAmountOfObtainableCoins
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins_2b14468
              (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar1 = PTR_DAT_0607df98;
  if ((bRam000000000646e9f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_0607e030);
    FUN_028c25b8(PTR_DAT_0607e038);
    FUN_028c25b8(PTR_DAT_0607e040);
    FUN_028c25b8(PTR_DAT_0607e048);
    FUN_028c25b8(PTR_DAT_060779a0);
    bRam000000000646e9f3 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  puVar3 = PTR_DAT_0607e038;
  puVar2 = PTR_DAT_0607e030;
  puVar1 = PTR_DAT_060779a0;
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x68) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_68,*(long *)(lVar4 + 0x68),*(undefined8 *)PTR_DAT_0607e048);
  iVar6 = 0;
  uStack_48 = uStack_60;
  uStack_50 = uStack_68;
  lStack_40 = lStack_58;
  while( true ) {
    uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_50,*(undefined8 *)puVar3);
    if ((uVar5 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_50,*(undefined8 *)puVar2);
      return iVar6;
    }
    if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lStack_40 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *(long *)(*(long *)(lStack_40 + 0x18) + 0x18);
    if (lVar4 == 0) break;
    lVar4 = System_Collections_Generic_List_object___get_Item_35b3520(lVar4,0,*(undefined8 *)puVar1)
    ;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar6 = *(int *)(lVar4 + 0x18) + iVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

