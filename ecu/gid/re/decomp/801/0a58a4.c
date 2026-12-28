// app_checksum_test @ ram:000a58a4  (248 bytes)

/* (start, end): 16-bit 0 minus every byte, stored after F0 0D */

bool app_checksum_test(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = 0;
  DAT_ram_01002554 = CONCAT11(param_2[2],param_2[3]);
  DAT_ram_01002556 = 0;
  FUN_ram_0002ea64(DAT_ram_010421dc,8);
  log_printf(s_storedCs___x_startAddr___x_endAd_ram_00008874,DAT_ram_01002554,param_1,param_2);
  while (param_1 != param_2) {
    pbVar1 = param_2;
    if (param_1 + 500 < param_2) {
      pbVar1 = param_1 + 500;
    }
    for (; param_1 < pbVar1; param_1 = param_1 + 1) {
      DAT_ram_01002556 = DAT_ram_01002556 - (ushort)*param_1;
    }
    bVar2 = bVar2 + 1;
    if (bVar2 < 0x65) {
      FUN_ram_00008a18();
    }
    else {
      bVar2 = 0;
      FUN_ram_00008d16(5);
    }
  }
  return DAT_ram_01002554 == DAT_ram_01002556;
}


/* ---- disassembly ----
ram:000a58a4  addi -0x14,sp,sp
ram:000a58a8  st.w lp,0x10[sp]
ram:000a58ac  st.w r26,0xc[sp]
ram:000a58b0  st.w r27,0x8[sp]
ram:000a58b4  st.w r28,0x4[sp]
ram:000a58b8  st.w r29,0x0[sp]
ram:000a58bc  mov r6,r29
ram:000a58be  mov r7,r28
ram:000a58c0  mov 0x0,r26
ram:000a58c2  mov 0x0,r27
ram:000a58c4  addi 0x2,r28,r17
ram:000a58c8  ld.bu 0x0[r17],r16
ram:000a58cc  mov r16,r15
ram:000a58ce  shl 0x8,r15
ram:000a58d0  addi 0x3,r28,r14
ram:000a58d4  ld.bu 0x0[r14],r13
ram:000a58d8  mov r13,r12
ram:000a58da  or r15,r12
ram:000a58dc  mov r12,r11
ram:000a58de  zxh r11
ram:000a58e0  movhi 0x100,r0,r1
ram:000a58e4  st.h r11,0x2554[r1]
ram:000a58e8  movhi 0x100,r0,r1
ram:000a58ec  st.h r0,0x2556[r1]
ram:000a58f0  movhi 0x104,r0,r6
ram:000a58f4  ld.w 0x21dc[r6],r6
ram:000a58f8  mov 0x8,r7
ram:000a58fa  jarl 0x0002ea64,lp
ram:000a58fe  movhi 0x100,r0,r10
ram:000a5902  ld.hu 0x2554[r10],r10
ram:000a5906  mov r10,r7
ram:000a5908  mov r29,r8
ram:000a590a  mov r28,r9
ram:000a590c  mov 0x8874,r6
ram:000a5912  jarl 0x0002eac0,lp
ram:000a5916  br 0x000a5960
ram:000a5918  LAB_ram_000a5918: addi 0x1f4,r29,r17
ram:000a591c  cmp r28,r17
ram:000a591e  bnc 0x000a5926
ram:000a5920  addi 0x1f4,r29,r10
ram:000a5924  br 0x000a5942
ram:000a5926  LAB_ram_000a5926: mov r28,r10
ram:000a5928  br 0x000a5942
ram:000a592a  LAB_ram_000a592a: ld.bu 0x0[r29],r16
ram:000a592e  mov r16,r15
ram:000a5930  mov 0x1002556,r11
ram:000a5936  ld.hu 0x0[r11],r14
ram:000a593a  sub r15,r14
ram:000a593c  st.h r14,0x0[r11]
ram:000a5940  add 0x1,r29
ram:000a5942  LAB_ram_000a5942: cmp r10,r29
ram:000a5944  bc 0x000a592a
ram:000a5946  add 0x1,r27
ram:000a5948  zxb r27
ram:000a594a  mov r27,r13
ram:000a594c  addi -0x65,r13,r0
ram:000a5950  bnc 0x000a595c
ram:000a5952  mov 0x0,r27
ram:000a5954  mov 0x5,r6
ram:000a5956  jarl 0x00008d16,lp
ram:000a595a  br 0x000a5960
ram:000a595c  LAB_ram_000a595c: jarl 0x00008a18,lp
ram:000a5960  LAB_ram_000a5960: cmp r28,r29
ram:000a5962  bne 0x000a5918
ram:000a5964  movhi 0x100,r0,r12
ram:000a5968  ld.hu 0x2554[r12],r12
ram:000a596c  movhi 0x100,r0,r11
ram:000a5970  ld.hu 0x2556[r11],r11
ram:000a5974  cmp r11,r12
ram:000a5976  bne 0x000a597a
ram:000a5978  mov 0x1,r26
ram:000a597a  LAB_ram_000a597a: mov r26,r10
ram:000a597c  mov r10,r11
ram:000a597e  zxb r11
ram:000a5980  mov r11,r10
ram:000a5982  ld.w 0x10[sp],lp
ram:000a5986  ld.w 0x0[sp],r29
ram:000a598a  ld.w 0x4[sp],r28
ram:000a598e  ld.w 0x8[sp],r27
ram:000a5992  ld.w 0xc[sp],r26
ram:000a5996  addi 0x14,sp,sp
ram:000a599a  jmp [lp]
*/
