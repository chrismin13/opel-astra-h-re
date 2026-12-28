// FUN_ram_0007e204 @ ram:0007e204  (216 bytes)

void FUN_ram_0007e204(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined1 auStack_50 [64];
  
  FUN_ram_0008b59a(param_2,0,0);
  FUN_ram_0008b94c(param_2,"Inj-RC:");
  FUN_ram_0008baa0(param_2,0,0x12);
  uStack_53 = 0;
  uStack_52 = 0;
  FUN_ram_0007e2dc(param_1,&uStack_53,&uStack_52);
  FUN_ram_000bcaae(auStack_50,"%2d.%03d%s",uStack_53,uStack_52,&DAT_ram_000d5838);
  FUN_ram_0008b94c(param_2,auStack_50);
  FUN_ram_0008baa0(param_2,1,0x14);
  FUN_ram_0008b94c(param_2,"Range:");
  FUN_ram_0008bc4c(param_2,0);
  uVar1 = FUN_ram_000732d2();
  uVar1 = FUN_ram_00074886(uVar1);
  uVar1 = FUN_ram_0008059c(uVar1);
  FUN_ram_0008b9c2(param_2,uVar1);
  FUN_ram_0008b94c(param_2,&DAT_ram_000d5848);
  return;
}


/* ---- disassembly ----
ram:0007e204  addi -0x58,sp,sp
ram:0007e208  st.w lp,0x54[sp]
ram:0007e20c  st.w r27,0x50[sp]
ram:0007e210  st.w r28,0x4c[sp]
ram:0007e214  st.w r29,0x48[sp]
ram:0007e218  mov r6,r27
ram:0007e21a  mov r7,r29
ram:0007e21c  movea 0x8,sp,r28
ram:0007e220  mov r29,r6
ram:0007e222  mov 0x0,r7
ram:0007e224  mov 0x0,r8
ram:0007e226  jarl 0x0008b59a,lp
ram:0007e22a  mov r29,r6
ram:0007e22c  mov 0xd5830,r7
ram:0007e232  jarl 0x0008b94c,lp
ram:0007e236  mov r29,r6
ram:0007e238  mov 0x0,r7
ram:0007e23a  movea 0x12,r0,r8
ram:0007e23e  jarl 0x0008baa0,lp
ram:0007e242  st.b r0,0x5[sp]
ram:0007e246  st.h r0,0x6[sp]
ram:0007e24a  mov r27,r6
ram:0007e24c  movea 0x5,sp,r7
ram:0007e250  movea 0x6,sp,r8
ram:0007e254  jarl 0x0007e2dc,lp
ram:0007e258  mov r28,r6
ram:0007e25a  ld.bu 0x5[sp],r17
ram:0007e25e  mov r17,r8
ram:0007e260  ld.hu 0x6[sp],r16
ram:0007e264  mov r16,r9
ram:0007e266  mov 0xd5838,r15
ram:0007e26c  st.w r15,0x0[sp]
ram:0007e270  mov 0xd584c,r7
ram:0007e276  jarl 0x000bcaae,lp
ram:0007e27a  mov r29,r6
ram:0007e27c  mov r28,r7
ram:0007e27e  jarl 0x0008b94c,lp
ram:0007e282  mov r29,r6
ram:0007e284  mov 0x1,r7
ram:0007e286  movea 0x14,r0,r8
ram:0007e28a  jarl 0x0008baa0,lp
ram:0007e28e  mov r29,r6
ram:0007e290  mov 0xd5840,r7
ram:0007e296  jarl 0x0008b94c,lp
ram:0007e29a  mov r29,r6
ram:0007e29c  mov 0x0,r7
ram:0007e29e  jarl 0x0008bc4c,lp
ram:0007e2a2  jarl 0x000732d2,lp
ram:0007e2a6  mov r10,r6
ram:0007e2a8  jarl 0x00074886,lp
ram:0007e2ac  mov r10,r6
ram:0007e2ae  jarl 0x0008059c,lp
ram:0007e2b2  mov r29,r6
ram:0007e2b4  mov r10,r7
ram:0007e2b6  jarl 0x0008b9c2,lp
ram:0007e2ba  mov r29,r6
ram:0007e2bc  mov 0xd5848,r7
ram:0007e2c2  jarl 0x0008b94c,lp
ram:0007e2c6  ld.w 0x54[sp],lp
ram:0007e2ca  ld.w 0x48[sp],r29
ram:0007e2ce  ld.w 0x4c[sp],r28
ram:0007e2d2  ld.w 0x50[sp],r27
ram:0007e2d6  addi 0x58,sp,sp
ram:0007e2da  jmp [lp]
*/
