// FUN_ram_00085318 @ ram:00085318  (124 bytes)

undefined4 FUN_ram_00085318(byte *param_1)

{
  undefined4 uVar1;
  char cStack_36;
  byte bStack_35;
  undefined1 auStack_34 [40];
  
  uVar1 = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_ram_000bcaae(auStack_34,"assert failed line %d \n ",0x291);
    FUN_ram_0002ee84(auStack_34);
    uVar1 = 1;
  }
  else {
    (**(code **)(param_1 + 0x20))(&bStack_35,&cStack_36);
    *param_1 = bStack_35;
    if (((*param_1 & 2) == 0) && (cStack_36 == '\x01')) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085318  addi -0x38,sp,sp
ram:0008531c  st.w lp,0x34[sp]
ram:00085320  st.w r28,0x30[sp]
ram:00085324  st.w r29,0x2c[sp]
ram:00085328  mov r6,r29
ram:0008532a  mov 0x1,r28
ram:0008532c  ld.w 0x20[r29],r17
ram:00085330  cmp r0,r17
ram:00085332  bne 0x00085352
ram:00085334  movea 0x4,sp,r6
ram:00085338  mov 0xd6ec8,r7
ram:0008533e  movea 0x291,r0,r8
ram:00085342  jarl 0x000bcaae,lp
ram:00085346  movea 0x4,sp,r6
ram:0008534a  jarl 0x0002ee84,lp
ram:0008534e  mov r28,r11
ram:00085350  br 0x00085380
ram:00085352  LAB_ram_00085352: movea 0x3,sp,r6
ram:00085356  movea 0x2,sp,r7
ram:0008535a  ld.w 0x20[r29],r16
ram:0008535e  mov 0x85366,lp
ram:00085364  jmp [r16]
ram:00085366  ld.bu 0x3[sp],r15
ram:0008536a  st.b r15,0x0[r29]
ram:0008536e  tst1 0x1,0x0[r29]
ram:00085372  bne 0x0008537e
ram:00085374  ld.bu 0x2[sp],r14
ram:00085378  cmp 0x1,r14
ram:0008537a  bne 0x0008537e
ram:0008537c  mov 0x0,r28
ram:0008537e  LAB_ram_0008537e: mov r28,r11
ram:00085380  LAB_ram_00085380: mov r11,r10
ram:00085382  ld.w 0x34[sp],lp
ram:00085386  ld.w 0x2c[sp],r29
ram:0008538a  ld.w 0x30[sp],r28
ram:0008538e  addi 0x38,sp,sp
ram:00085392  jmp [lp]
*/
