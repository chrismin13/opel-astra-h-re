// FUN_ram_00051fa0 @ ram:00051fa0  (132 bytes)

void FUN_ram_00051fa0(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < (param_3 & 0xffff); uVar3 = uVar3 + 1 & 0xff) {
    psVar1 = (short *)FUN_ram_0005ef70(&DAT_ram_01028ae4,*(undefined2 *)(uVar3 * 2 + param_2));
    if (psVar1 != (short *)0x0) {
      uVar2 = FUN_ram_0005ef44(&DAT_ram_01028ae4,(int)psVar1[4]);
      FUN_ram_000b6d92(uVar2,(int)*psVar1,(int)psVar1[1]);
      FUN_ram_00051f3e();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051fa0  addi -0x18,sp,sp
ram:00051fa4  st.w lp,0x14[sp]
ram:00051fa8  st.w r25,0x10[sp]
ram:00051fac  st.w r26,0xc[sp]
ram:00051fb0  st.w r27,0x8[sp]
ram:00051fb4  st.w r28,0x4[sp]
ram:00051fb8  st.w r29,0x0[sp]
ram:00051fbc  mov r7,r25
ram:00051fbe  mov r8,r27
ram:00051fc0  zxh r27
ram:00051fc2  mov 0x0,r29
ram:00051fc4  br 0x00052002
ram:00051fc6  LAB_ram_00051fc6: mov r29,r17
ram:00051fc8  shl 0x1,r17
ram:00051fca  add r25,r17
ram:00051fcc  ld.hu 0x0[r17],r7
ram:00051fd0  mov 0x1028ae4,r26
ram:00051fd6  mov r26,r6
ram:00051fd8  jarl 0x0005ef70,lp
ram:00051fdc  mov r10,r28
ram:00051fde  cmp r0,r28
ram:00051fe0  be 0x00051ffe
ram:00051fe2  ld.h 0x8[r28],r7
ram:00051fe6  mov r26,r6
ram:00051fe8  jarl 0x0005ef44,lp
ram:00051fec  ld.h 0x0[r28],r7
ram:00051ff0  ld.h 0x2[r28],r8
ram:00051ff4  mov r10,r6
ram:00051ff6  jarl 0x000b6d92,lp
ram:00051ffa  jarl 0x00051f3e,lp
ram:00051ffe  LAB_ram_00051ffe: add 0x1,r29
ram:00052000  zxb r29
ram:00052002  LAB_ram_00052002: cmp r27,r29
ram:00052004  bc 0x00051fc6
ram:00052006  ld.w 0x10[sp],r25
ram:0005200a  ld.w 0xc[sp],r26
ram:0005200e  ld.w 0x8[sp],r27
ram:00052012  ld.w 0x4[sp],r28
ram:00052016  ld.w 0x0[sp],r29
ram:0005201a  ld.w 0x14[sp],lp
ram:0005201e  addi 0x18,sp,sp
ram:00052022  jmp [lp]
*/
