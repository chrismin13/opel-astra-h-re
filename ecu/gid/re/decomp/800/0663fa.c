// FUN_ram_000663fa @ ram:000663fa  (130 bytes)

undefined4 FUN_ram_000663fa(undefined4 param_1,char *param_2,uint param_3,char param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((((3 < (param_3 & 0xffff)) &&
       (bVar1 = param_2[3], CONCAT11(param_2[1],param_2[2]) + 3 <= (param_3 & 0xffff))) &&
      (*param_2 == '\x12')) &&
     ((uVar2 = FUN_ram_0003da2a(&DAT_ram_010084f0), bVar1 == uVar2 && (param_4 == param_2[4])))) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000663fa  addi -0x14,sp,sp
ram:000663fe  st.w lp,0x10[sp]
ram:00066402  st.w r26,0xc[sp]
ram:00066406  st.w r27,0x8[sp]
ram:0006640a  st.w r28,0x4[sp]
ram:0006640e  st.w r29,0x0[sp]
ram:00066412  mov r7,r29
ram:00066414  zxh r8
ram:00066416  mov r9,r28
ram:00066418  zxb r28
ram:0006641a  mov 0x0,r27
ram:0006641c  cmp 0x4,r8
ram:0006641e  bc 0x0006645e
ram:00066420  ld.bu 0x1[r29],r16
ram:00066424  ld.bu 0x2[r29],r14
ram:00066428  shl 0x8,r16
ram:0006642a  ld.bu 0x3[r29],r12
ram:0006642e  or r16,r14
ram:00066430  zxh r14
ram:00066432  addi 0x3,r14,r11
ram:00066436  cmp r8,r11
ram:00066438  bgt 0x0006645e
ram:0006643a  ld.bu 0x0[r29],r17
ram:0006643e  addi -0x12,r17,r0
ram:00066442  bne 0x0006645e
ram:00066444  mov r12,r26
ram:00066446  mov 0x10084f0,r6
ram:0006644c  jarl 0x0003da2a,lp
ram:00066450  cmp r10,r26
ram:00066452  bne 0x0006645e
ram:00066454  ld.bu 0x4[r29],r15
ram:00066458  cmp r15,r28
ram:0006645a  bne 0x0006645e
ram:0006645c  mov 0x1,r27
ram:0006645e  LAB_ram_0006645e: mov r27,r10
ram:00066460  ld.w 0x4[sp],r28
ram:00066464  ld.w 0x10[sp],lp
ram:00066468  ld.w 0x0[sp],r29
ram:0006646c  ld.w 0x8[sp],r27
ram:00066470  ld.w 0xc[sp],r26
ram:00066474  zxb r10
ram:00066476  addi 0x14,sp,sp
ram:0006647a  jmp [lp]
*/
