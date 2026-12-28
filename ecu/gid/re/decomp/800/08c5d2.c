// FUN_ram_0008c5d2 @ ram:0008c5d2  (520 bytes)

int FUN_ram_0008c5d2(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < 2) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    param_4[4] = *(undefined1 *)(param_1 + 0xc);
    param_4[5] = *(undefined1 *)(param_1 + 0xd);
    param_4[6] = *(undefined1 *)(param_1 + 0xe);
    param_4[7] = *(undefined1 *)(param_1 + 0xf);
    param_4[8] = *(undefined1 *)(param_1 + 0x10);
    param_4[9] = *(undefined1 *)(param_1 + 0x11);
    param_4[10] = *(undefined1 *)(param_1 + 0x12);
    param_4[0xb] = *(undefined1 *)(param_1 + 0x13);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else if ((param_2 < 4) && (*(char *)(param_1 + 8) != '\0')) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    param_4[4] = *(undefined1 *)(param_1 + 0xc);
    param_4[5] = *(undefined1 *)(param_1 + 0xd);
    param_4[6] = *(undefined1 *)(param_1 + 0xe);
    param_4[7] = *(undefined1 *)(param_1 + 0xf);
    param_4[8] = *(undefined1 *)(param_1 + 0x10);
    param_4[9] = *(undefined1 *)(param_1 + 0x11);
    param_4[10] = *(undefined1 *)(param_1 + 0x12);
    param_4[0xb] = *(undefined1 *)(param_1 + 0x13);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xff7f;
  return iVar1;
}


/* ---- disassembly ----
ram:0008c5d2  mov 0x0,r11
ram:0008c5d4  mov r7,r10
ram:0008c5d6  cmp 0x1,r10
ram:0008c5d8  bnh 0x0008c5e2
ram:0008c5da  cmp 0x3,r10
ram:0008c5dc  bnh 0x0008c6ce
ram:0008c5de  jr 0x0008c7c0
ram:0008c5e2  LAB_ram_0008c5e2: ld.bu 0x4[r6],r17
ram:0008c5e6  st.b r17,0x0[r9]
ram:0008c5ea  addi 0x1,r9,r16
ram:0008c5ee  ld.hu 0x6[r6],r15
ram:0008c5f2  mov r15,r14
ram:0008c5f4  sar 0x8,r14
ram:0008c5f6  andi 0xff,r14,r13
ram:0008c5fa  mov r13,r12
ram:0008c5fc  zxb r12
ram:0008c5fe  st.b r12,0x0[r16]
ram:0008c602  addi 0x2,r9,r11
ram:0008c606  ld.hu 0x6[r6],r10
ram:0008c60a  andi 0xff,r10,r17
ram:0008c60e  mov r17,r16
ram:0008c610  zxb r16
ram:0008c612  st.b r16,0x0[r11]
ram:0008c616  addi 0x3,r9,r15
ram:0008c61a  ld.bu 0x5[r6],r14
ram:0008c61e  st.b r14,0x0[r15]
ram:0008c622  addi 0x4,r9,r13
ram:0008c626  ld.bu 0xc[r6],r12
ram:0008c62a  st.b r12,0x0[r13]
ram:0008c62e  addi 0x5,r9,r11
ram:0008c632  movea 0xc,r6,r17
ram:0008c636  addi 0x1,r17,r10
ram:0008c63a  ld.bu 0x0[r10],r16
ram:0008c63e  st.b r16,0x0[r11]
ram:0008c642  addi 0x6,r9,r15
ram:0008c646  movea 0xc,r6,r13
ram:0008c64a  addi 0x2,r13,r14
ram:0008c64e  ld.bu 0x0[r14],r12
ram:0008c652  st.b r12,0x0[r15]
ram:0008c656  addi 0x7,r9,r11
ram:0008c65a  movea 0xc,r6,r17
ram:0008c65e  addi 0x3,r17,r10
ram:0008c662  ld.bu 0x0[r10],r16
ram:0008c666  st.b r16,0x0[r11]
ram:0008c66a  addi 0x8,r9,r15
ram:0008c66e  movea 0xc,r6,r13
ram:0008c672  addi 0x4,r13,r14
ram:0008c676  ld.bu 0x0[r14],r12
ram:0008c67a  st.b r12,0x0[r15]
ram:0008c67e  addi 0x9,r9,r11
ram:0008c682  movea 0xc,r6,r17
ram:0008c686  addi 0x5,r17,r10
ram:0008c68a  ld.bu 0x0[r10],r16
ram:0008c68e  st.b r16,0x0[r11]
ram:0008c692  addi 0xa,r9,r15
ram:0008c696  movea 0xc,r6,r13
ram:0008c69a  addi 0x6,r13,r14
ram:0008c69e  ld.bu 0x0[r14],r12
ram:0008c6a2  st.b r12,0x0[r15]
ram:0008c6a6  addi 0xb,r9,r11
ram:0008c6aa  movea 0xc,r6,r17
ram:0008c6ae  addi 0x7,r17,r10
ram:0008c6b2  ld.bu 0x0[r10],r16
ram:0008c6b6  st.b r16,0x0[r11]
ram:0008c6ba  ld.bu 0x5[r6],r13
ram:0008c6be  mov r13,r14
ram:0008c6c0  shl 0x1,r14
ram:0008c6c2  mov r14,r15
ram:0008c6c4  addi 0x4,r15,r12
ram:0008c6c8  mov r12,r11
ram:0008c6ca  zxh r11
ram:0008c6cc  br 0x0008c7c0
ram:0008c6ce  LAB_ram_0008c6ce: ld.bu 0x8[r6],r10
ram:0008c6d2  cmp r0,r10
ram:0008c6d4  be 0x0008c7c0
ram:0008c6d6  ld.bu 0x4[r6],r17
ram:0008c6da  st.b r17,0x0[r9]
ram:0008c6de  addi 0x1,r9,r16
ram:0008c6e2  ld.hu 0x6[r6],r15
ram:0008c6e6  mov r15,r14
ram:0008c6e8  sar 0x8,r14
ram:0008c6ea  andi 0xff,r14,r13
ram:0008c6ee  mov r13,r12
ram:0008c6f0  zxb r12
ram:0008c6f2  st.b r12,0x0[r16]
ram:0008c6f6  addi 0x2,r9,r11
ram:0008c6fa  ld.hu 0x6[r6],r10
ram:0008c6fe  andi 0xff,r10,r17
ram:0008c702  mov r17,r16
ram:0008c704  zxb r16
ram:0008c706  st.b r16,0x0[r11]
ram:0008c70a  addi 0x3,r9,r15
ram:0008c70e  ld.bu 0x5[r6],r14
ram:0008c712  st.b r14,0x0[r15]
ram:0008c716  addi 0x4,r9,r13
ram:0008c71a  ld.bu 0xc[r6],r12
ram:0008c71e  st.b r12,0x0[r13]
ram:0008c722  addi 0x5,r9,r11
ram:0008c726  movea 0xc,r6,r17
ram:0008c72a  addi 0x1,r17,r10
ram:0008c72e  ld.bu 0x0[r10],r16
ram:0008c732  st.b r16,0x0[r11]
ram:0008c736  addi 0x6,r9,r15
ram:0008c73a  movea 0xc,r6,r13
ram:0008c73e  addi 0x2,r13,r14
ram:0008c742  ld.bu 0x0[r14],r12
ram:0008c746  st.b r12,0x0[r15]
ram:0008c74a  addi 0x7,r9,r11
ram:0008c74e  movea 0xc,r6,r17
ram:0008c752  addi 0x3,r17,r10
ram:0008c756  ld.bu 0x0[r10],r16
ram:0008c75a  st.b r16,0x0[r11]
ram:0008c75e  addi 0x8,r9,r15
ram:0008c762  movea 0xc,r6,r13
ram:0008c766  addi 0x4,r13,r14
ram:0008c76a  ld.bu 0x0[r14],r12
ram:0008c76e  st.b r12,0x0[r15]
ram:0008c772  addi 0x9,r9,r11
ram:0008c776  movea 0xc,r6,r17
ram:0008c77a  addi 0x5,r17,r10
ram:0008c77e  ld.bu 0x0[r10],r16
ram:0008c782  st.b r16,0x0[r11]
ram:0008c786  addi 0xa,r9,r15
ram:0008c78a  movea 0xc,r6,r13
ram:0008c78e  addi 0x6,r13,r14
ram:0008c792  ld.bu 0x0[r14],r12
ram:0008c796  st.b r12,0x0[r15]
ram:0008c79a  addi 0xb,r9,r11
ram:0008c79e  movea 0xc,r6,r17
ram:0008c7a2  addi 0x7,r17,r10
ram:0008c7a6  ld.bu 0x0[r10],r16
ram:0008c7aa  st.b r16,0x0[r11]
ram:0008c7ae  ld.bu 0x5[r6],r13
ram:0008c7b2  mov r13,r14
ram:0008c7b4  shl 0x1,r14
ram:0008c7b6  mov r14,r15
ram:0008c7b8  addi 0x4,r15,r12
ram:0008c7bc  mov r12,r11
ram:0008c7be  zxh r11
ram:0008c7c0  LAB_ram_0008c7c0: st.b r0,0x8[r6]
ram:0008c7c4  ld.hu 0x6[r6],r10
ram:0008c7c8  andi 0xff7f,r10,r10
ram:0008c7cc  st.h r10,0x6[r6]
ram:0008c7d0  mov r11,r17
ram:0008c7d2  mov r17,r11
ram:0008c7d4  zxh r11
ram:0008c7d6  mov r11,r10
ram:0008c7d8  jmp [lp]
*/
