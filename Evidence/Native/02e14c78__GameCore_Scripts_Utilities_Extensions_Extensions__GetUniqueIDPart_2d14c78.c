/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetUniqueIDPart
int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart (double timestamp, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetUniqueIDPart
   int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart (double timestamp,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetUniqueIDPart_2d14c78(undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_060750e8;
  if ((bRam000000000646fb75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_060750e8);
    bRam000000000646fb75 = 1;
  }
  plVar2 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Random___ctor_4ec3890(plVar2,0);
  puVar1 = PTR_DAT_0606dd58;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02e14ce0 to 02f14d2b has its CatchHandler @ 02e14ce0
                       catch() { ... } // from try @ 02e14ce0 with catch @ 02e14ce0
                       catch() { ... } // from try @ 02e14ed8 with catch @ 02e14ce0
                       catch() { ... } // from try @ 02e14fa4 with catch @ 02e14ce0
                       catch() { ... } // from try @ 02e15060 with catch @ 02e14ce0
                       catch() { ... } // from try @ 02e150a4 with catch @ 02e14ce0
                       catch() { ... } // from try @ 02e150e0 with catch @ 02e14ce0
                       catch() { ... } // from try @ 02e151c4 with catch @ 02e14ce0 */
    (**(code **)(*plVar2 + 0x1a8))(plVar2,1000000,*(undefined8 *)(*plVar2 + 0x1b0));
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    System_Convert__ToInt32_4e34860(param_1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

