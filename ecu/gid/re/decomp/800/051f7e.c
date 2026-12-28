// FUN_ram_00051f7e @ ram:00051f7e  (132 bytes)

void FUN_ram_00051f7e(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < (param_3 & 0xffff); uVar3 = uVar3 + 1 & 0xff) {
    psVar1 = (short *)FUN_ram_0005ef36(&DAT_ram_010289b4,*(undefined2 *)(uVar3 * 2 + param_2));
    if (psVar1 != (short *)0x0) {
      uVar2 = FUN_ram_0005ef0a(&DAT_ram_010289b4,(int)psVar1[4]);
      FUN_ram_000b5ed2(uVar2,(int)*psVar1,(int)psVar1[1]);
      FUN_ram_00051f1c();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051f7e  addi -0x18,sp,sp
ram:00051f82  st.w lp,0x14[sp]
ram:00051f86  st.w r25,0x10[sp]
ram:00051f8a  st.w r26,0xc[sp]
ram:00051f8e  st.w r27,0x8[sp]
ram:00051f92  st.w r28,0x4[sp]
ram:00051f96  st.w r29,0x0[sp]
ram:00051f9a  mov r7,r25
ram:00051f9c  mov r8,r27
ram:00051f9e  zxh r27
ram:00051fa0  mov 0x0,r29
ram:00051fa2  br 0x00051fe0
ram:00051fa4  LAB_ram_00051fa4: mov r29,r17
ram:00051fa6  shl 0x1,r17
ram:00051fa8  add r25,r17
ram:00051faa  ld.hu 0x0[r17],r7
ram:00051fae  mov 0x10289b4,r26
ram:00051fb4  mov r26,r6
ram:00051fb6  jarl 0x0005ef36,lp
ram:00051fba  mov r10,r28
ram:00051fbc  cmp r0,r28
ram:00051fbe  be 0x00051fdc
ram:00051fc0  ld.h 0x8[r28],r7
ram:00051fc4  mov r26,r6
ram:00051fc6  jarl 0x0005ef0a,lp
ram:00051fca  ld.h 0x0[r28],r7
ram:00051fce  ld.h 0x2[r28],r8
ram:00051fd2  mov r10,r6
ram:00051fd4  jarl 0x000b5ed2,lp
ram:00051fd8  jarl 0x00051f1c,lp
ram:00051fdc  LAB_ram_00051fdc: add 0x1,r29
ram:00051fde  zxb r29
ram:00051fe0  LAB_ram_00051fe0: cmp r27,r29
ram:00051fe2  bc 0x00051fa4
ram:00051fe4  ld.w 0x10[sp],r25
ram:00051fe8  ld.w 0xc[sp],r26
ram:00051fec  ld.w 0x8[sp],r27
ram:00051ff0  ld.w 0x4[sp],r28
ram:00051ff4  ld.w 0x0[sp],r29
ram:00051ff8  ld.w 0x14[sp],lp
ram:00051ffc  addi 0x18,sp,sp
ram:00052000  jmp [lp]
*/
