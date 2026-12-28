// FUN_ram_0003c02c @ ram:0003c02c  (286 bytes)

void FUN_ram_0003c02c(char param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_d;
  
  uVar2 = 0;
  do {
    if (uVar2 != DAT_ram_01045700) {
      iVar1 = FUN_ram_0003c14a(uVar2,&bStack_d);
      if (iVar1 == 0) {
        (&DAT_ram_01046c4f)[uVar2 * 2] = bStack_d;
        if (((byte)(&DAT_ram_01046c50)[uVar2 * 2] < bStack_d) &&
           ((&DAT_ram_01046c50)[uVar2 * 2] = bStack_d, param_1 != '\0')) {
          FUN_ram_0002ea64(DAT_ram_010084dc,8);
          log_printf("Stack number %d is raised its all time high value to %d%%\n",uVar2,bStack_d);
        }
        if ((DAT_ram_01000249 < bStack_d) && (param_1 != '\0')) {
          FUN_ram_0002ea64(DAT_ram_010084dc,2);
          log_printf("Stack number %d uses %d%% of its stack and the limit of %d%%\n",uVar2,
                     DAT_ram_01000249);
        }
      }
      else {
        (&DAT_ram_01046c4f)[uVar2 * 2] = 0;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003c02c  add -0x10,sp
ram:0003c02e  st.w lp,0xc[sp]
ram:0003c032  st.w r28,0x8[sp]
ram:0003c036  st.w r29,0x4[sp]
ram:0003c03a  mov r6,r28
ram:0003c03c  zxb r28
ram:0003c03e  mov 0x0,r29
ram:0003c040  LAB_ram_0003c040: mov r29,r17
ram:0003c042  movhi 0x104,r0,r16
ram:0003c046  ld.bu 0x5700[r16],r16
ram:0003c04a  mov r16,r15
ram:0003c04c  cmp r15,r17
ram:0003c04e  be 0x0003c12c
ram:0003c050  mov r29,r14
ram:0003c052  mov r14,r6
ram:0003c054  movea 0x3,sp,r7
ram:0003c058  jarl 0x0003c14a,lp
ram:0003c05c  cmp r0,r10
ram:0003c05e  setfe r10
ram:0003c062  cmp r0,r10
ram:0003c064  bne 0x0003c07c
ram:0003c066  mov r29,r12
ram:0003c068  shl 0x1,r12
ram:0003c06a  mov r12,r13
ram:0003c06c  mov 0x1046c4f,r10
ram:0003c072  mov r13,r11
ram:0003c074  add r10,r11
ram:0003c076  st.b r0,0x0[r11]
ram:0003c07a  br 0x0003c12c
ram:0003c07c  LAB_ram_0003c07c: mov r29,r16
ram:0003c07e  shl 0x1,r16
ram:0003c080  mov r16,r17
ram:0003c082  mov 0x1046c4f,r14
ram:0003c088  mov r17,r15
ram:0003c08a  add r14,r15
ram:0003c08c  ld.bu 0x3[sp],r13
ram:0003c090  st.b r13,0x0[r15]
ram:0003c094  mov r29,r11
ram:0003c096  shl 0x1,r11
ram:0003c098  mov r11,r12
ram:0003c09a  mov 0x1046c4f,r17
ram:0003c0a0  mov r12,r10
ram:0003c0a2  add r17,r10
ram:0003c0a4  ld.bu 0x1[r10],r16
ram:0003c0a8  ld.bu 0x3[sp],r15
ram:0003c0ac  cmp r15,r16
ram:0003c0ae  bnc 0x0003c0f0
ram:0003c0b0  mov r29,r13
ram:0003c0b2  shl 0x1,r13
ram:0003c0b4  mov r13,r14
ram:0003c0b6  mov 0x1046c4f,r11
ram:0003c0bc  mov r14,r12
ram:0003c0be  add r11,r12
ram:0003c0c0  ld.bu 0x3[sp],r10
ram:0003c0c4  st.b r10,0x1[r12]
ram:0003c0c8  mov r28,r17
ram:0003c0ca  cmp r0,r17
ram:0003c0cc  be 0x0003c0f0
ram:0003c0ce  movhi 0x101,r0,r6
ram:0003c0d2  ld.w -0x7b24[r6],r6
ram:0003c0d6  mov 0x8,r7
ram:0003c0d8  jarl 0x0002ea64,lp
ram:0003c0dc  mov r29,r16
ram:0003c0de  mov r16,r7
ram:0003c0e0  ld.bu 0x3[sp],r15
ram:0003c0e4  mov r15,r8
ram:0003c0e6  mov 0xcacc4,r6
ram:0003c0ec  jarl 0x0002eac0,lp
ram:0003c0f0  LAB_ram_0003c0f0: ld.bu 0x3[sp],r14
ram:0003c0f4  movhi 0x100,r0,r13
ram:0003c0f8  ld.bu 0x249[r13],r13
ram:0003c0fc  cmp r13,r14
ram:0003c0fe  bnh 0x0003c12c
ram:0003c100  mov r28,r12
ram:0003c102  cmp r0,r12
ram:0003c104  be 0x0003c12c
ram:0003c106  movhi 0x101,r0,r6
ram:0003c10a  ld.w -0x7b24[r6],r6
ram:0003c10e  mov 0x2,r7
ram:0003c110  jarl 0x0002ea64,lp
ram:0003c114  mov r29,r11
ram:0003c116  mov r11,r7
ram:0003c118  movhi 0x100,r0,r10
ram:0003c11c  ld.bu 0x249[r10],r10
ram:0003c120  mov r10,r8
ram:0003c122  mov 0xcac84,r6
ram:0003c128  jarl 0x0002eac0,lp
ram:0003c12c  LAB_ram_0003c12c: add 0x1,r29
ram:0003c12e  zxb r29
ram:0003c130  mov r29,r17
ram:0003c132  addi -0x14,r17,r0
ram:0003c136  bnc 0x0003c040
ram:0003c138  ld.w 0xc[sp],lp
ram:0003c13c  ld.w 0x4[sp],r29
ram:0003c140  ld.w 0x8[sp],r28
ram:0003c144  addi 0x10,sp,sp
ram:0003c148  jmp [lp]
*/
