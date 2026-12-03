/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$remove_PropertyChanged
void _GameCore_Scripts_SROptions_SROptions__remove_PropertyChanged (_GameCore_Scripts_SROptions_SROptions_o* __this, _GameCore_Scripts_SROptions_SROptionsPropertyChanged_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$remove_PropertyChanged
   void _GameCore_Scripts_SROptions_SROptions__remove_PropertyChanged
   (_GameCore_Scripts_SROptions_SROptions_o* __this,
   _GameCore_Scripts_SROptions_SROptionsPropertyChanged_o* value, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__remove_PropertyChanged_29045e4
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam000000000646d7fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060728c8);
    bRam000000000646d7fc = 1;
  }
  puVar1 = PTR_DAT_060728c8;
  lVar5 = *(long *)(param_1 + 0x28);
  while ((plVar3 = (long *)System_Delegate__Remove_4ef969c(lVar5,param_2,0), plVar3 == (long *)0x0
         || (*plVar3 == *(long *)puVar1))) {
    lVar4 = FUN_02885d00((long *)(param_1 + 0x28),plVar3,lVar5);
    bVar2 = lVar5 == lVar4;
    lVar5 = lVar4;
    if (bVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(plVar3);
}

