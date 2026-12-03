/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$get_ProductHolder
_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Ads.NoAdsBadge$$get_ProductHolder
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o*
   _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder
   (_GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge_o* __this, const MethodInfo* method); */

long * _GameCore_Modules_Purchase_Scripts_Ads_NoAdsBadge__get_ProductHolder_29da0a4(long param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plStack_28;
  
  puVar1 = PTR_DAT_06077c38;
  if ((bRam000000000646dfc3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    bRam000000000646dfc3 = 1;
  }
  plVar4 = *(long **)(param_1 + 0x20);
  lVar5 = *(long *)puVar1;
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar3 = FUN_02849474(lVar5,lVar6);
    if ((uVar3 & 1) == 0) {
      if ((*(byte *)(lVar6 + 0x136) >> 4 & 1) == 0) {
        plVar4 = (long *)0x0;
      }
      else {
        if (((((*(byte *)(lVar5 + 0x118) >> 5 & 1) != 0) || (*(char *)(lVar5 + 0x2a) == '\x1e')) ||
            (*(char *)(lVar5 + 0x2a) == '\x13')) &&
           ((*(long *)(lVar5 + 0x70) != 0 &&
            (lVar6 = *(long *)(*(long *)(lVar5 + 0x70) + 0x28), lVar6 != 0)))) {
          plStack_28 = (long *)FUN_028898b0(plVar4,lVar6);
          if (plStack_28 != (long *)0x0) {
            return plVar4;
          }
          iVar2 = (*(code *)**(undefined8 **)plVar4[2])((undefined8 *)plVar4[2],lVar6,&plStack_28);
          if (-1 < iVar2) {
            uVar3 = FUN_02889940(plVar4,lVar6,plStack_28);
            if ((uVar3 & 1) == 0) {
              (**(code **)(*plStack_28 + 0x10))(plStack_28);
              plStack_28 = (long *)FUN_028898b0(plVar4,lVar6);
            }
            if (plStack_28 != (long *)0x0) {
              return plVar4;
            }
          }
        }
        if (*(long *)(PTR_DAT_060f1df0 + 0x10) != lVar5) {
          plVar4 = (long *)0x0;
        }
      }
    }
  }
  return plVar4;
}

