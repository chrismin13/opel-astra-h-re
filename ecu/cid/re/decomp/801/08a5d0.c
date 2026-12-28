// CWodRawItem_Build @ ram:0008a5d0  (288 bytes)

/* Number, attribute, length, data; modes 1 and 8 always, 3 and 9 only if changed */

int CWodRawItem_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_0008a5f2:
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    memcpy(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_0008a5f2;
      if (param_2 != 9) goto LAB_ram_0008a6d8;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      memcpy(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_0008a6d8:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008a5d0  add -0x8,sp
ram:0008a5d2  st.w lp,0x4[sp]
ram:0008a5d6  st.w r29,0x0[sp]
ram:0008a5da  mov r6,r29
ram:0008a5dc  mov 0x0,r11
ram:0008a5de  mov r7,r10
ram:0008a5e0  cmp 0x1,r10
ram:0008a5e2  be 0x0008a5f2
ram:0008a5e4  cmp 0x3,r10
ram:0008a5e6  be 0x0008a662
ram:0008a5e8  cmp 0x8,r10
ram:0008a5ea  be 0x0008a5f2
ram:0008a5ec  cmp 0x9,r10
ram:0008a5ee  be 0x0008a662
ram:0008a5f0  br 0x0008a6d8
ram:0008a5f2  LAB_ram_0008a5f2: ld.bu 0x4[r29],r17
ram:0008a5f6  st.b r17,0x0[r9]
ram:0008a5fa  addi 0x1,r9,r16
ram:0008a5fe  ld.hu 0x6[r29],r15
ram:0008a602  mov r15,r14
ram:0008a604  sar 0x8,r14
ram:0008a606  andi 0xff,r14,r13
ram:0008a60a  mov r13,r12
ram:0008a60c  zxb r12
ram:0008a60e  st.b r12,0x0[r16]
ram:0008a612  addi 0x2,r9,r11
ram:0008a616  ld.hu 0x6[r29],r10
ram:0008a61a  andi 0xff,r10,r17
ram:0008a61e  mov r17,r16
ram:0008a620  zxb r16
ram:0008a622  st.b r16,0x0[r11]
ram:0008a626  addi 0x3,r9,r15
ram:0008a62a  ld.bu 0x5[r29],r14
ram:0008a62e  st.b r14,0x0[r15]
ram:0008a632  addi 0x4,r9,r13
ram:0008a636  mov r13,r6
ram:0008a638  movea 0xc,r29,r7
ram:0008a63c  ld.bu 0x5[r29],r10
ram:0008a640  mov r10,r11
ram:0008a642  shl 0x1,r11
ram:0008a644  mov r11,r12
ram:0008a646  mov r12,r8
ram:0008a648  jarl 0x000aacf8,lp
ram:0008a64c  ld.bu 0x5[r29],r15
ram:0008a650  mov r15,r16
ram:0008a652  shl 0x1,r16
ram:0008a654  mov r16,r17
ram:0008a656  addi 0x4,r17,r14
ram:0008a65a  mov r14,r13
ram:0008a65c  zxh r13
ram:0008a65e  mov r13,r11
ram:0008a660  br 0x0008a6d8
ram:0008a662  LAB_ram_0008a662: ld.bu 0x8[r29],r12
ram:0008a666  cmp r0,r12
ram:0008a668  be 0x0008a6d8
ram:0008a66a  ld.bu 0x4[r29],r11
ram:0008a66e  st.b r11,0x0[r9]
ram:0008a672  addi 0x1,r9,r10
ram:0008a676  ld.hu 0x6[r29],r17
ram:0008a67a  mov r17,r16
ram:0008a67c  sar 0x8,r16
ram:0008a67e  andi 0xff,r16,r15
ram:0008a682  mov r15,r14
ram:0008a684  zxb r14
ram:0008a686  st.b r14,0x0[r10]
ram:0008a68a  addi 0x2,r9,r13
ram:0008a68e  ld.hu 0x6[r29],r12
ram:0008a692  andi 0xff,r12,r11
ram:0008a696  mov r11,r10
ram:0008a698  zxb r10
ram:0008a69a  st.b r10,0x0[r13]
ram:0008a69e  addi 0x3,r9,r17
ram:0008a6a2  ld.bu 0x5[r29],r16
ram:0008a6a6  st.b r16,0x0[r17]
ram:0008a6aa  addi 0x4,r9,r15
ram:0008a6ae  mov r15,r6
ram:0008a6b0  movea 0xc,r29,r7
ram:0008a6b4  ld.bu 0x5[r29],r12
ram:0008a6b8  mov r12,r13
ram:0008a6ba  shl 0x1,r13
ram:0008a6bc  mov r13,r14
ram:0008a6be  mov r14,r8
ram:0008a6c0  jarl 0x000aacf8,lp
ram:0008a6c4  ld.bu 0x5[r29],r17
ram:0008a6c8  mov r17,r10
ram:0008a6ca  shl 0x1,r10
ram:0008a6cc  mov r10,r11
ram:0008a6ce  addi 0x4,r11,r16
ram:0008a6d2  mov r16,r15
ram:0008a6d4  zxh r15
ram:0008a6d6  mov r15,r11
ram:0008a6d8  LAB_ram_0008a6d8: st.b r0,0x8[r29]
ram:0008a6dc  mov r11,r14
ram:0008a6de  mov r14,r11
ram:0008a6e0  zxh r11
ram:0008a6e2  mov r11,r10
ram:0008a6e4  ld.w 0x4[sp],lp
ram:0008a6e8  ld.w 0x0[sp],r29
ram:0008a6ec  add 0x8,sp
ram:0008a6ee  jmp [lp]
*/
