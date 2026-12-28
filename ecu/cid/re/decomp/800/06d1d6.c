// FuRuCom_AllocBuffer @ ram:0006d1d6  (246 bytes)

/* First free one of 11 buffers of 4096 bytes; keeps a high score */

undefined * FuRuCom_AllocBuffer(ushort param_1)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  
  bVar1 = false;
  puVar2 = (undefined *)0x0;
  if (param_1 < 0x1001) {
    uVar3 = 0;
    while ((uVar3 < 0xb && (!bVar1))) {
      if ((&DAT_ram_010aa438)[uVar3 * 5] == 0) {
        (&DAT_ram_010aa438)[uVar3 * 5] = 1;
        (&DAT_ram_010aa434)[uVar3 * 10] = 0x1000;
        puVar2 = &DAT_ram_010aa430 + uVar3 * 0x14;
        bVar1 = true;
        DAT_ram_010aa42e = DAT_ram_010aa42e + 1;
        if (DAT_ram_010aa42f < DAT_ram_010aa42e) {
          DAT_ram_010aa42f = DAT_ram_010aa42e;
          log_begin_module(DAT_ram_010aa418,8);
          log_printf("Number of allocated buffers (high score!): %d",DAT_ram_010aa42f);
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0006d1d6  add -0x10,sp
ram:0006d1d8  st.w lp,0xc[sp]
ram:0006d1dc  st.w r27,0x8[sp]
ram:0006d1e0  st.w r28,0x4[sp]
ram:0006d1e4  st.w r29,0x0[sp]
ram:0006d1e8  zxh r6
ram:0006d1ea  mov 0x0,r27
ram:0006d1ec  mov 0x0,r28
ram:0006d1ee  mov r6,r17
ram:0006d1f0  addi -0x1001,r17,r0
ram:0006d1f4  bc 0x0006d2b2
ram:0006d1f6  mov 0x0,r29
ram:0006d1f8  br 0x0006d2a4
ram:0006d1fa  LAB_ram_0006d1fa: mulhi 0x14,r29,r16
ram:0006d1fe  mov 0x10aa430,r14
ram:0006d204  mov r16,r15
ram:0006d206  add r14,r15
ram:0006d208  ld.w 0x8[r15],r13
ram:0006d20c  cmp r0,r13
ram:0006d20e  bne 0x0006d2a0
ram:0006d210  mulhi 0x14,r29,r12
ram:0006d214  mov 0x10aa430,r10
ram:0006d21a  mov r12,r11
ram:0006d21c  add r10,r11
ram:0006d21e  mov 0x1,r17
ram:0006d220  st.w r17,0x8[r11]
ram:0006d224  mulhi 0x14,r29,r16
ram:0006d228  mov 0x10aa430,r14
ram:0006d22e  mov r16,r15
ram:0006d230  add r14,r15
ram:0006d232  movea 0x1000,r0,r13
ram:0006d236  st.h r13,0x4[r15]
ram:0006d23a  mulhi 0x14,r29,r12
ram:0006d23e  mov 0x10aa430,r11
ram:0006d244  mov r12,r28
ram:0006d246  add r11,r28
ram:0006d248  mov 0x1,r27
ram:0006d24a  mov 0x10aa42e,r11
ram:0006d250  ld.bu 0x0[r11],r10
ram:0006d254  add 0x1,r10
ram:0006d256  st.b r10,0x0[r11]
ram:0006d25a  movhi 0x10b,r0,r17
ram:0006d25e  ld.bu -0x5bd2[r17],r17
ram:0006d262  movhi 0x10b,r0,r16
ram:0006d266  ld.bu -0x5bd1[r16],r16
ram:0006d26a  cmp r16,r17
ram:0006d26c  bnh 0x0006d2a0
ram:0006d26e  movhi 0x10b,r0,r15
ram:0006d272  ld.bu -0x5bd2[r15],r15
ram:0006d276  movhi 0x10b,r0,r1
ram:0006d27a  st.b r15,-0x5bd1[r1]
ram:0006d27e  movhi 0x10b,r0,r6
ram:0006d282  ld.w -0x5be8[r6],r6
ram:0006d286  mov 0x8,r7
ram:0006d288  jarl 0x0002e1c2,lp
ram:0006d28c  movhi 0x10b,r0,r14
ram:0006d290  ld.bu -0x5bd1[r14],r14
ram:0006d294  mov r14,r7
ram:0006d296  mov 0xce7fe,r6
ram:0006d29c  jarl 0x0002e21e,lp
ram:0006d2a0  LAB_ram_0006d2a0: add 0x1,r29
ram:0006d2a2  zxb r29
ram:0006d2a4  LAB_ram_0006d2a4: mov r29,r13
ram:0006d2a6  cmp 0xb,r13
ram:0006d2a8  bc 0x0006d2ac
ram:0006d2aa  br 0x0006d2b2
ram:0006d2ac  LAB_ram_0006d2ac: mov r27,r12
ram:0006d2ae  cmp r0,r12
ram:0006d2b0  be 0x0006d1fa
ram:0006d2b2  LAB_ram_0006d2b2: mov r28,r11
ram:0006d2b4  mov r11,r10
ram:0006d2b6  ld.w 0xc[sp],lp
ram:0006d2ba  ld.w 0x0[sp],r29
ram:0006d2be  ld.w 0x4[sp],r28
ram:0006d2c2  ld.w 0x8[sp],r27
ram:0006d2c6  addi 0x10,sp,sp
ram:0006d2ca  jmp [lp]
*/
