// CWodToneItem_Build @ ram:0008b2d6  (202 bytes)

/* Element 0x50: icon or tone data; inferred: read in the code, not tried in the emulator */

undefined4 CWodToneItem_Build(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 7) {
    *param_3 = 0x50;
    param_3[1] = 0;
    if ((*(byte *)(param_1 + 0xc) & 0x80) == 0) {
      param_3[2] = 4;
      param_3[3] = *(undefined1 *)(param_1 + 0x11);
      param_3[4] = *(undefined1 *)(param_1 + 0xc);
      param_3[5] = (char)(1 << (*(byte *)(param_1 + 0xd) & 0x1f));
      param_3[6] = *(char *)(param_1 + 0x10) << (*(byte *)(param_1 + 0xd) & 0x1f);
      uVar1 = 7;
    }
    else {
      param_3[2] = 3;
      param_3[3] = *(undefined1 *)(param_1 + 0x11);
      param_3[4] = *(undefined1 *)(param_1 + 0xc);
      param_3[5] = *(undefined1 *)(param_1 + 0x10);
      uVar1 = 6;
    }
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:0008b2d6  mov 0x0,r10
ram:0008b2d8  mov r7,r11
ram:0008b2da  cmp 0x7,r11
ram:0008b2dc  bne 0x0008b392
ram:0008b2de  movea 0x50,r0,r17
ram:0008b2e2  st.b r17,0x0[r8]
ram:0008b2e6  addi 0x1,r8,r16
ram:0008b2ea  st.b r0,0x0[r16]
ram:0008b2ee  ld.bu 0xc[r6],r14
ram:0008b2f2  andi 0x80,r14,r15
ram:0008b2f6  cmp r0,r15
ram:0008b2f8  be 0x0008b32c
ram:0008b2fa  addi 0x2,r8,r13
ram:0008b2fe  mov 0x3,r12
ram:0008b300  st.b r12,0x0[r13]
ram:0008b304  addi 0x3,r8,r11
ram:0008b308  ld.bu 0x11[r6],r10
ram:0008b30c  st.b r10,0x0[r11]
ram:0008b310  addi 0x4,r8,r17
ram:0008b314  ld.bu 0xc[r6],r16
ram:0008b318  st.b r16,0x0[r17]
ram:0008b31c  addi 0x5,r8,r15
ram:0008b320  ld.bu 0x10[r6],r14
ram:0008b324  st.b r14,0x0[r15]
ram:0008b328  mov 0x6,r10
ram:0008b32a  br 0x0008b392
ram:0008b32c  LAB_ram_0008b32c: addi 0x2,r8,r13
ram:0008b330  mov 0x4,r12
ram:0008b332  st.b r12,0x0[r13]
ram:0008b336  addi 0x3,r8,r11
ram:0008b33a  ld.bu 0x11[r6],r10
ram:0008b33e  st.b r10,0x0[r11]
ram:0008b342  addi 0x4,r8,r17
ram:0008b346  ld.bu 0xc[r6],r16
ram:0008b34a  st.b r16,0x0[r17]
ram:0008b34e  addi 0x5,r8,r15
ram:0008b352  movea 0xc,r6,r13
ram:0008b356  addi 0x1,r13,r14
ram:0008b35a  ld.bu 0x0[r14],r12
ram:0008b35e  mov 0x1,r10
ram:0008b360  mov r10,r11
ram:0008b362  shl r12,r11
ram:0008b366  mov r11,r17
ram:0008b368  zxb r17
ram:0008b36a  st.b r17,0x0[r15]
ram:0008b36e  addi 0x6,r8,r16
ram:0008b372  ld.bu 0x10[r6],r15
ram:0008b376  movea 0xc,r6,r13
ram:0008b37a  addi 0x1,r13,r14
ram:0008b37e  ld.bu 0x0[r14],r12
ram:0008b382  mov r15,r11
ram:0008b384  shl r12,r11
ram:0008b388  mov r11,r10
ram:0008b38a  zxb r10
ram:0008b38c  st.b r10,0x0[r16]
ram:0008b390  mov 0x7,r10
ram:0008b392  LAB_ram_0008b392: st.b r0,0x8[r6]
ram:0008b396  mov r10,r17
ram:0008b398  mov r17,r11
ram:0008b39a  zxh r11
ram:0008b39c  mov r11,r10
ram:0008b39e  jmp [lp]
*/
