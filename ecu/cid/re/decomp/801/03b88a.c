// StackSup_MeasureAll @ ram:0003b88a  (286 bytes)

/* Measures all tasks, logs new maxima and limits */

void StackSup_MeasureAll(char param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_d;
  
  uVar2 = 0;
  do {
    if (uVar2 != (byte)DAT_ram_010d48cc) {
      iVar1 = StackSup_MeasureOne(uVar2,&bStack_d);
      if (iVar1 == 0) {
        (&DAT_ram_010d5e5f)[uVar2 * 2] = bStack_d;
        if (((byte)(&DAT_ram_010d5e60)[uVar2 * 2] < bStack_d) &&
           ((&DAT_ram_010d5e60)[uVar2 * 2] = bStack_d, param_1 != '\0')) {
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
        (&DAT_ram_010d5e5f)[uVar2 * 2] = 0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003b88a  add -0x10,sp
ram:0003b88c  st.w lp,0xc[sp]
ram:0003b890  st.w r28,0x8[sp]
ram:0003b894  st.w r29,0x4[sp]
ram:0003b898  mov r6,r28
ram:0003b89a  zxb r28
ram:0003b89c  mov 0x0,r29
ram:0003b89e  LAB_ram_0003b89e: mov r29,r17
ram:0003b8a0  movhi 0x10d,r0,r16
ram:0003b8a4  ld.bu 0x48cc[r16],r16
ram:0003b8a8  mov r16,r15
ram:0003b8aa  cmp r15,r17
ram:0003b8ac  be 0x0003b98a
ram:0003b8ae  mov r29,r14
ram:0003b8b0  mov r14,r6
ram:0003b8b2  movea 0x3,sp,r7
ram:0003b8b6  jarl 0x0003b9a8,lp
ram:0003b8ba  cmp r0,r10
ram:0003b8bc  setfe r10
ram:0003b8c0  cmp r0,r10
ram:0003b8c2  bne 0x0003b8da
ram:0003b8c4  mov r29,r12
ram:0003b8c6  shl 0x1,r12
ram:0003b8c8  mov r12,r13
ram:0003b8ca  mov 0x10d5e5f,r10
ram:0003b8d0  mov r13,r11
ram:0003b8d2  add r10,r11
ram:0003b8d4  st.b r0,0x0[r11]
ram:0003b8d8  br 0x0003b98a
ram:0003b8da  LAB_ram_0003b8da: mov r29,r16
ram:0003b8dc  shl 0x1,r16
ram:0003b8de  mov r16,r17
ram:0003b8e0  mov 0x10d5e5f,r14
ram:0003b8e6  mov r17,r15
ram:0003b8e8  add r14,r15
ram:0003b8ea  ld.bu 0x3[sp],r13
ram:0003b8ee  st.b r13,0x0[r15]
ram:0003b8f2  mov r29,r11
ram:0003b8f4  shl 0x1,r11
ram:0003b8f6  mov r11,r12
ram:0003b8f8  mov 0x10d5e5f,r17
ram:0003b8fe  mov r12,r10
ram:0003b900  add r17,r10
ram:0003b902  ld.bu 0x1[r10],r16
ram:0003b906  ld.bu 0x3[sp],r15
ram:0003b90a  cmp r15,r16
ram:0003b90c  bnc 0x0003b94e
ram:0003b90e  mov r29,r13
ram:0003b910  shl 0x1,r13
ram:0003b912  mov r13,r14
ram:0003b914  mov 0x10d5e5f,r11
ram:0003b91a  mov r14,r12
ram:0003b91c  add r11,r12
ram:0003b91e  ld.bu 0x3[sp],r10
ram:0003b922  st.b r10,0x1[r12]
ram:0003b926  mov r28,r17
ram:0003b928  cmp r0,r17
ram:0003b92a  be 0x0003b94e
ram:0003b92c  movhi 0x109,r0,r6
ram:0003b930  ld.w -0x734c[r6],r6
ram:0003b934  mov 0x8,r7
ram:0003b936  jarl 0x0002e1d4,lp
ram:0003b93a  mov r29,r16
ram:0003b93c  mov r16,r7
ram:0003b93e  ld.bu 0x3[sp],r15
ram:0003b942  mov r15,r8
ram:0003b944  mov 0xc5280,r6
ram:0003b94a  jarl 0x0002e230,lp
ram:0003b94e  LAB_ram_0003b94e: ld.bu 0x3[sp],r14
ram:0003b952  movhi 0x108,r0,r13
ram:0003b956  ld.bu 0x249[r13],r13
ram:0003b95a  cmp r13,r14
ram:0003b95c  bnh 0x0003b98a
ram:0003b95e  mov r28,r12
ram:0003b960  cmp r0,r12
ram:0003b962  be 0x0003b98a
ram:0003b964  movhi 0x109,r0,r6
ram:0003b968  ld.w -0x734c[r6],r6
ram:0003b96c  mov 0x2,r7
ram:0003b96e  jarl 0x0002e1d4,lp
ram:0003b972  mov r29,r11
ram:0003b974  mov r11,r7
ram:0003b976  movhi 0x108,r0,r10
ram:0003b97a  ld.bu 0x249[r10],r10
ram:0003b97e  mov r10,r8
ram:0003b980  mov 0xc5240,r6
ram:0003b986  jarl 0x0002e230,lp
ram:0003b98a  LAB_ram_0003b98a: add 0x1,r29
ram:0003b98c  zxb r29
ram:0003b98e  mov r29,r17
ram:0003b990  addi -0x14,r17,r0
ram:0003b994  bnc 0x0003b89e
ram:0003b996  ld.w 0xc[sp],lp
ram:0003b99a  ld.w 0x4[sp],r29
ram:0003b99e  ld.w 0x8[sp],r28
ram:0003b9a2  addi 0x10,sp,sp
ram:0003b9a6  jmp [lp]
*/
