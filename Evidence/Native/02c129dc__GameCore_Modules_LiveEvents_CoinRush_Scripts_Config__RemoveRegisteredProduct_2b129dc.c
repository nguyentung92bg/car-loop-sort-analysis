/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Config$$RemoveRegisteredProduct
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__RemoveRegisteredProduct (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Config$$RemoveRegisteredProduct
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__RemoveRegisteredProduct
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__RemoveRegisteredProduct_2b129dc
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_060713f8;
  if ((bRam000000000646ea14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646ea14 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = *(undefined8 *)(param_1 + 0x70);
  if ((bRam000000000646def5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c48,uVar4,0);
    bRam000000000646def5 = 1;
  }
  lVar3 = *(long *)(lVar3 + 0x68);
  if (lVar3 != 0) {
    uVar2 = System_Array__IndexOf_object__32d529c
                      (*(undefined8 *)(lVar3 + 0x10),uVar4,0,*(undefined4 *)(lVar3 + 0x18),
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06077c48
                                                                          + 0x20) + 0xc0) + 0xd0) +
                                            0x20) + 0xc0) + 0x158));
    if (-1 < (int)uVar2) {
      System_Collections_Generic_List_object___RemoveAt_35b5154(lVar3,uVar2);
    }
    return ~uVar2 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

