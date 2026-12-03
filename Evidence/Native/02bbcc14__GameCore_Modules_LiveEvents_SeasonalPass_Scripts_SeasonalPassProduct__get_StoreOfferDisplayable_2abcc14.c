/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPassProduct$$get_StoreOfferDisplayable
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__get_StoreOfferDisplayable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPassProduct$$get_StoreOfferDisplayable
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__get_StoreOfferDisplayable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__get_StoreOfferDisplayable_2abcc14
               (void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646e727 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e727 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__get_SeasonalPass_2abcba4
                             ();
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    if (iVar2 != 2) {
      return 0;
    }
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__get_SeasonalPass_2abcba4
                      ();
    if (lVar5 != 0) {
      if ((bRam000000000646e6ec & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074720);
        bRam000000000646e6ec = 1;
      }
      if ((*(long *)(lVar5 + 0x20) != 0) && (*(int *)(*(long *)(lVar5 + 0x20) + 0x5c) != 0)) {
        return 0;
      }
      lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPassProduct__get_SeasonalPass_2abcba4
                        ();
      if (lVar5 != 0) {
        uVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetProductInfo_2ab7d80
                          (lVar5,2);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
        }
        puVar1 = PTR_DAT_0606d8f8;
        if ((bRam0000000006480898 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
          bRam0000000006480898 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar3 = UnityEngine_Object__CompareBaseObjects_586c370(uVar6,0);
        return ~uVar3 & 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

