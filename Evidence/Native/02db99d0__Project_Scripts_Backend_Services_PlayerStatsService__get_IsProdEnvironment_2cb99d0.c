/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$get_IsProdEnvironment
bool _Project_Scripts_Backend_Services_PlayerStatsService__get_IsProdEnvironment (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.PlayerStatsService$$get_IsProdEnvironment
   bool _Project_Scripts_Backend_Services_PlayerStatsService__get_IsProdEnvironment
   (_Project_Scripts_Backend_Services_PlayerStatsService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_PlayerStatsService__get_IsProdEnvironment_2cb99d0(void)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f8ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f8ad = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  if ((**(long **)(lVar3 + 0xb8) != 0) &&
     (lVar3 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar3 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar3 != 0)) {
    iVar2 = _Project_Scripts_Backend_Services_ProfileService__get_ElephantEnvironment_2cbfa48
                      (lVar3,0);
    return iVar2 == 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

