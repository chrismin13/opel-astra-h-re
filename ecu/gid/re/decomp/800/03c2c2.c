// FUN_ram_0003c2c2 @ ram:0003c2c2  (286 bytes)

void FUN_ram_0003c2c2(char param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_d;
  
  uVar2 = 0;
  do {
    if (uVar2 != DAT_ram_01044dd8) {
      iVar1 = FUN_ram_0003c3e0(uVar2,&bStack_d);
      if (iVar1 == 0) {
        (&DAT_ram_01046327)[uVar2 * 2] = bStack_d;
        if (((byte)(&DAT_ram_01046328)[uVar2 * 2] < bStack_d) &&
           ((&DAT_ram_01046328)[uVar2 * 2] = bStack_d, param_1 != '\0')) {
          FUN_ram_0002ed06(DAT_ram_010084d8,8);
          log_printf("Stack number %d is raised its all time high value to %d%%\n",uVar2,bStack_d);
        }
        if ((DAT_ram_01000249 < bStack_d) && (param_1 != '\0')) {
          FUN_ram_0002ed06(DAT_ram_010084d8,2);
          log_printf("Stack number %d uses %d%% of its stack and the limit of %d%%\n",uVar2,
                     DAT_ram_01000249);
        }
      }
      else {
        (&DAT_ram_01046327)[uVar2 * 2] = 0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003c2c2  add -0x10,sp
ram:0003c2c4  st.w lp,0xc[sp]
ram:0003c2c8  st.w r28,0x8[sp]
ram:0003c2cc  st.w r29,0x4[sp]
ram:0003c2d0  mov r6,r28
ram:0003c2d2  zxb r28
ram:0003c2d4  mov 0x0,r29
ram:0003c2d6  LAB_ram_0003c2d6: mov r29,r17
ram:0003c2d8  movhi 0x104,r0,r16
ram:0003c2dc  ld.bu 0x4dd8[r16],r16
ram:0003c2e0  mov r16,r15
ram:0003c2e2  cmp r15,r17
ram:0003c2e4  be 0x0003c3c2
ram:0003c2e6  mov r29,r14
ram:0003c2e8  mov r14,r6
ram:0003c2ea  movea 0x3,sp,r7
ram:0003c2ee  jarl 0x0003c3e0,lp
ram:0003c2f2  cmp r0,r10
ram:0003c2f4  setfe r10
ram:0003c2f8  cmp r0,r10
ram:0003c2fa  bne 0x0003c312
ram:0003c2fc  mov r29,r12
ram:0003c2fe  shl 0x1,r12
ram:0003c300  mov r12,r13
ram:0003c302  mov 0x1046327,r10
ram:0003c308  mov r13,r11
ram:0003c30a  add r10,r11
ram:0003c30c  st.b r0,0x0[r11]
ram:0003c310  br 0x0003c3c2
ram:0003c312  LAB_ram_0003c312: mov r29,r16
ram:0003c314  shl 0x1,r16
ram:0003c316  mov r16,r17
ram:0003c318  mov 0x1046327,r14
ram:0003c31e  mov r17,r15
ram:0003c320  add r14,r15
ram:0003c322  ld.bu 0x3[sp],r13
ram:0003c326  st.b r13,0x0[r15]
ram:0003c32a  mov r29,r11
ram:0003c32c  shl 0x1,r11
ram:0003c32e  mov r11,r12
ram:0003c330  mov 0x1046327,r17
ram:0003c336  mov r12,r10
ram:0003c338  add r17,r10
ram:0003c33a  ld.bu 0x1[r10],r16
ram:0003c33e  ld.bu 0x3[sp],r15
ram:0003c342  cmp r15,r16
ram:0003c344  bnc 0x0003c386
ram:0003c346  mov r29,r13
ram:0003c348  shl 0x1,r13
ram:0003c34a  mov r13,r14
ram:0003c34c  mov 0x1046327,r11
ram:0003c352  mov r14,r12
ram:0003c354  add r11,r12
ram:0003c356  ld.bu 0x3[sp],r10
ram:0003c35a  st.b r10,0x1[r12]
ram:0003c35e  mov r28,r17
ram:0003c360  cmp r0,r17
ram:0003c362  be 0x0003c386
ram:0003c364  movhi 0x101,r0,r6
ram:0003c368  ld.w -0x7b28[r6],r6
ram:0003c36c  mov 0x8,r7
ram:0003c36e  jarl 0x0002ed06,lp
ram:0003c372  mov r29,r16
ram:0003c374  mov r16,r7
ram:0003c376  ld.bu 0x3[sp],r15
ram:0003c37a  mov r15,r8
ram:0003c37c  mov 0xc9e6c,r6
ram:0003c382  jarl 0x0002ed62,lp
ram:0003c386  LAB_ram_0003c386: ld.bu 0x3[sp],r14
ram:0003c38a  movhi 0x100,r0,r13
ram:0003c38e  ld.bu 0x249[r13],r13
ram:0003c392  cmp r13,r14
ram:0003c394  bnh 0x0003c3c2
ram:0003c396  mov r28,r12
ram:0003c398  cmp r0,r12
ram:0003c39a  be 0x0003c3c2
ram:0003c39c  movhi 0x101,r0,r6
ram:0003c3a0  ld.w -0x7b28[r6],r6
ram:0003c3a4  mov 0x2,r7
ram:0003c3a6  jarl 0x0002ed06,lp
ram:0003c3aa  mov r29,r11
ram:0003c3ac  mov r11,r7
ram:0003c3ae  movhi 0x100,r0,r10
ram:0003c3b2  ld.bu 0x249[r10],r10
ram:0003c3b6  mov r10,r8
ram:0003c3b8  mov 0xc9e2c,r6
ram:0003c3be  jarl 0x0002ed62,lp
ram:0003c3c2  LAB_ram_0003c3c2: add 0x1,r29
ram:0003c3c4  zxb r29
ram:0003c3c6  mov r29,r17
ram:0003c3c8  addi -0x14,r17,r0
ram:0003c3cc  bnc 0x0003c2d6
ram:0003c3ce  ld.w 0xc[sp],lp
ram:0003c3d2  ld.w 0x4[sp],r29
ram:0003c3d6  ld.w 0x8[sp],r28
ram:0003c3da  addi 0x10,sp,sp
ram:0003c3de  jmp [lp]
*/
