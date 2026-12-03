/* IL2CPP: _GameCore.Scripts.SROptions.SROptionsPropertyChanged$$.ctor
void _GameCore_Scripts_SROptions_SROptionsPropertyChanged___ctor (_GameCore_Scripts_SROptions_SROptionsPropertyChanged_o* __this, Il2CppObject* object, intptr_t method, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptionsPropertyChanged$$.ctor
   void _GameCore_Scripts_SROptions_SROptionsPropertyChanged___ctor
   (_GameCore_Scripts_SROptions_SROptionsPropertyChanged_o* __this, Il2CppObject* object, intptr_t
   method, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptionsPropertyChanged___ctor_29069c4
               (long param_1,long param_2,long param_3)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  uVar4 = *(undefined8 *)(param_3 + 8);
  *(long *)(param_1 + 0x28) = param_3;
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  *(long *)(param_1 + 0x20) = param_2;
  thunk_FUN_028d9024();
  cVar1 = *(char *)(param_3 + 0x52);
                    /* try { // try from 02a069f4 to 02b06a1b has its CatchHandler @ 02a07a3c */
  *(long *)(param_1 + 0x40) = param_1;
  uVar2 = FUN_028c26b4(param_3);
  if ((uVar2 & 1) == 0) {
    if (cVar1 != '\x01') {
      if (param_2 == 0) {
                    /* try { // try from 02a06abc to 02b06ae3 has its CatchHandler @ 02a07a50 */
        uVar4 = thunk_FUN_02887410(0,&UNK_012a5678);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      goto LAB_02a06a54;
    }
    if (*(char *)(param_1 + 0x70) == '\0') {
      pcVar5 = FUN_024f4258;
    }
    else {
      uVar2 = thunk_FUN_02891768(param_3);
      uVar3 = FUN_028c2c24(param_3);
      if ((uVar2 & 1) == 0) {
        if ((uVar3 & 1) == 0) {
          pcVar5 = FUN_024f4290;
        }
        else {
          pcVar5 = FUN_024f42c0;
        }
      }
      else if ((uVar3 & 1) == 0) {
        pcVar5 = FUN_024f434c;
      }
      else {
        pcVar5 = FUN_024f4398;
      }
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_02a06a54:
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x20);
      goto LAB_02a06a9c;
    }
    pcVar5 = FUN_024f427c;
  }
  *(code **)(param_1 + 0x18) = pcVar5;
LAB_02a06a9c:
  *(code **)(param_1 + 0x38) = FUN_024f4200;
  return;
}

