/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$LogEventStart
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LogEventStart (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a3c444) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$LogEventStart
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LogEventStart
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__LogEventStart_2b33d1c(void)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060713c8;
  if ((bRam000000000646eb25 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eb25 = 1;
  }
  puVar3 = PTR_DAT_06074278;
  lVar9 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d9cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074278,0);
    bRam000000000646d9cd = 1;
  }
  puVar2 = PTR_DAT_06073c58;
  uVar10 = *(undefined8 *)puVar3;
  if ((bRam000000000646d9cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06074258);
    FUN_028c25b8(PTR_DAT_06074260);
    FUN_028c25b8(PTR_DAT_06074268);
    FUN_028c25b8(PTR_DAT_06074270);
    bRam000000000646d9cc = 1;
  }
  puVar3 = PTR_DAT_06074238;
  uStack_38 = 0;
  if ((**(char **)(*(long *)puVar2 + 0xb8) == '\0') && (*(long *)(lVar9 + 0x40) != 0)) {
    lVar4 = System_Lazy_object___get_Value_34b5d60
                      (*(long *)(lVar9 + 0x40),*(undefined8 *)PTR_DAT_06074238);
    if (lVar4 != 0) {
      lVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                        (lVar4,0);
      if (lVar4 == 0) {
        return;
      }
      lVar4 = ElephantSDK_Params__New_2dd9498(0);
      if ((*(long *)(lVar9 + 0x40) != 0) &&
         (plVar5 = (long *)System_Lazy_object___get_Value_34b5d60
                                     (*(long *)(lVar9 + 0x40),*(undefined8 *)puVar3),
         plVar5 != (long *)0x0)) {
        uVar6 = (**(code **)(*plVar5 + 0x1f8))(plVar5,*(undefined8 *)(*plVar5 + 0x200));
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_060711c8);
        }
        uStack_38 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                              (uVar6,0);
        uVar6 = System_Int64__ToString_4eb12f0(&uStack_38,0);
        if (lVar4 != 0) {
          lVar4 = ElephantSDK_Params__Set_2dd97e4(lVar4,*(undefined8 *)PTR_DAT_06074258,uVar6,0);
          if (((*(long *)(lVar9 + 0x40) != 0) &&
              (lVar7 = System_Lazy_object___get_Value_34b5d60
                                 (*(long *)(lVar9 + 0x40),*(undefined8 *)puVar3), lVar7 != 0)) &&
             (uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsGrandCollection_2b30594
                                (lVar7,0), lVar4 != 0)) {
            puVar1 = (undefined8 *)PTR_DAT_06074268;
            if ((uVar8 & 1) == 0) {
              puVar1 = (undefined8 *)PTR_DAT_06074270;
            }
            uVar6 = ElephantSDK_Params__Set_2dd97e4(lVar4,*(undefined8 *)PTR_DAT_06074260,*puVar1,0)
            ;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                      (lVar9,uVar10,uVar6,0);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

