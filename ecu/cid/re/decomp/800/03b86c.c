// StackSup_MeasureAll @ ram:0003b86c  (286 bytes)

/* Measures all tasks, logs new maxima and limits */

void StackSup_MeasureAll(char param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_d;
  
  uVar2 = 0;
  do {
    if (uVar2 != (byte)DAT_ram_010d3fa4) {
      iVar1 = StackSup_MeasureOne(uVar2,&bStack_d);
      if (iVar1 == 0) {
        (&DAT_ram_010d5537)[uVar2 * 2] = bStack_d;
        if (((byte)(&DAT_ram_010d5538)[uVar2 * 2] < bStack_d) &&
           ((&DAT_ram_010d5538)[uVar2 * 2] = bStack_d, param_1 != '\0')) {
          log_begin_module(DAT_ram_01088cb4,8);
          log_printf("Stack number %d is raised its all time high value to %d%%\n",uVar2,bStack_d);
        }
        if ((DAT_ram_01080249 < bStack_d) && (param_1 != '\0')) {
          log_begin_module(DAT_ram_01088cb4,2);
          log_printf("Stack number %d uses %d%% of its stack and the limit of %d%%\n",uVar2,
                     DAT_ram_01080249);
        }
      }
      else {
        (&DAT_ram_010d5537)[uVar2 * 2] = 0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003b86c  add -0x10,sp
ram:0003b86e  st.w lp,0xc[sp]
ram:0003b872  st.w r28,0x8[sp]
ram:0003b876  st.w r29,0x4[sp]
ram:0003b87a  mov r6,r28
ram:0003b87c  zxb r28
ram:0003b87e  mov 0x0,r29
ram:0003b880  LAB_ram_0003b880: mov r29,r17
ram:0003b882  movhi 0x10d,r0,r16
ram:0003b886  ld.bu 0x3fa4[r16],r16
ram:0003b88a  mov r16,r15
ram:0003b88c  cmp r15,r17
ram:0003b88e  be 0x0003b96c
ram:0003b890  mov r29,r14
ram:0003b892  mov r14,r6
ram:0003b894  movea 0x3,sp,r7
ram:0003b898  jarl 0x0003b98a,lp
ram:0003b89c  cmp r0,r10
ram:0003b89e  setfe r10
ram:0003b8a2  cmp r0,r10
ram:0003b8a4  bne 0x0003b8bc
ram:0003b8a6  mov r29,r12
ram:0003b8a8  shl 0x1,r12
ram:0003b8aa  mov r12,r13
ram:0003b8ac  mov 0x10d5537,r10
ram:0003b8b2  mov r13,r11
ram:0003b8b4  add r10,r11
ram:0003b8b6  st.b r0,0x0[r11]
ram:0003b8ba  br 0x0003b96c
ram:0003b8bc  LAB_ram_0003b8bc: mov r29,r16
ram:0003b8be  shl 0x1,r16
ram:0003b8c0  mov r16,r17
ram:0003b8c2  mov 0x10d5537,r14
ram:0003b8c8  mov r17,r15
ram:0003b8ca  add r14,r15
ram:0003b8cc  ld.bu 0x3[sp],r13
ram:0003b8d0  st.b r13,0x0[r15]
ram:0003b8d4  mov r29,r11
ram:0003b8d6  shl 0x1,r11
ram:0003b8d8  mov r11,r12
ram:0003b8da  mov 0x10d5537,r17
ram:0003b8e0  mov r12,r10
ram:0003b8e2  add r17,r10
ram:0003b8e4  ld.bu 0x1[r10],r16
ram:0003b8e8  ld.bu 0x3[sp],r15
ram:0003b8ec  cmp r15,r16
ram:0003b8ee  bnc 0x0003b930
ram:0003b8f0  mov r29,r13
ram:0003b8f2  shl 0x1,r13
ram:0003b8f4  mov r13,r14
ram:0003b8f6  mov 0x10d5537,r11
ram:0003b8fc  mov r14,r12
ram:0003b8fe  add r11,r12
ram:0003b900  ld.bu 0x3[sp],r10
ram:0003b904  st.b r10,0x1[r12]
ram:0003b908  mov r28,r17
ram:0003b90a  cmp r0,r17
ram:0003b90c  be 0x0003b930
ram:0003b90e  movhi 0x109,r0,r6
ram:0003b912  ld.w -0x734c[r6],r6
ram:0003b916  mov 0x8,r7
ram:0003b918  jarl 0x0002e1c2,lp
ram:0003b91c  mov r29,r16
ram:0003b91e  mov r16,r7
ram:0003b920  ld.bu 0x3[sp],r15
ram:0003b924  mov r15,r8
ram:0003b926  mov 0xc43b4,r6
ram:0003b92c  jarl 0x0002e21e,lp
ram:0003b930  LAB_ram_0003b930: ld.bu 0x3[sp],r14
ram:0003b934  movhi 0x108,r0,r13
ram:0003b938  ld.bu 0x249[r13],r13
ram:0003b93c  cmp r13,r14
ram:0003b93e  bnh 0x0003b96c
ram:0003b940  mov r28,r12
ram:0003b942  cmp r0,r12
ram:0003b944  be 0x0003b96c
ram:0003b946  movhi 0x109,r0,r6
ram:0003b94a  ld.w -0x734c[r6],r6
ram:0003b94e  mov 0x2,r7
ram:0003b950  jarl 0x0002e1c2,lp
ram:0003b954  mov r29,r11
ram:0003b956  mov r11,r7
ram:0003b958  movhi 0x108,r0,r10
ram:0003b95c  ld.bu 0x249[r10],r10
ram:0003b960  mov r10,r8
ram:0003b962  mov 0xc4374,r6
ram:0003b968  jarl 0x0002e21e,lp
ram:0003b96c  LAB_ram_0003b96c: add 0x1,r29
ram:0003b96e  zxb r29
ram:0003b970  mov r29,r17
ram:0003b972  addi -0x14,r17,r0
ram:0003b976  bnc 0x0003b880
ram:0003b978  ld.w 0xc[sp],lp
ram:0003b97c  ld.w 0x4[sp],r29
ram:0003b980  ld.w 0x8[sp],r28
ram:0003b984  addi 0x10,sp,sp
ram:0003b988  jmp [lp]
*/
