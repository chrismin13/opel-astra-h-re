// CWodMenuEntry_Build @ ram:0008cd0c  (356 bytes)

/* Entry text or its sub-page */

short CWodMenuEntry_Build(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      swap_bytes16(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      goto LAB_ram_0008ce54;
    }
  }
  else {
    if (param_2 < 3) {
      if (*(char *)(param_1 + 8) != '\0') {
        *param_4 = *(undefined1 *)(param_1 + 4);
        param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
        param_4[2] = (char)*(undefined2 *)(param_1 + 6);
        param_4[3] = *(undefined1 *)(param_1 + 5);
        swap_bytes16(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
        sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      }
      goto LAB_ram_0008ce54;
    }
    if ((param_2 != 3) && (3 < param_2 - 10)) goto LAB_ram_0008ce54;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    sVar1 = (**(code **)(**(int **)(param_1 + 0x110) + 0x14))
                      ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x10) +
                       *(int *)(param_1 + 0x110),param_2,0,param_4);
  }
LAB_ram_0008ce54:
  *(undefined1 *)(param_1 + 8) = 0;
  return sVar1;
}


/* ---- disassembly ----
ram:0008cd0c  add -0xc,sp
ram:0008cd0e  st.w lp,0x8[sp]
ram:0008cd12  st.w r28,0x4[sp]
ram:0008cd16  st.w r29,0x0[sp]
ram:0008cd1a  mov r6,r29
ram:0008cd1c  mov r7,r17
ram:0008cd1e  mov r9,r28
ram:0008cd20  mov 0x0,r11
ram:0008cd22  mov r17,r10
ram:0008cd24  cmp 0x2,r10
ram:0008cd26  bnc 0x0008cd2e
ram:0008cd28  cmp 0x1,r10
ram:0008cd2a  bnc 0x0008ce1e
ram:0008cd2c  br 0x0008cd3e
ram:0008cd2e  LAB_ram_0008cd2e: cmp 0x3,r10
ram:0008cd30  bc 0x0008cdaa
ram:0008cd32  be 0x0008ce1e
ram:0008cd34  add -0xa,r10
ram:0008cd36  cmp 0x3,r10
ram:0008cd38  bnh 0x0008ce1e
ram:0008cd3a  jr 0x0008ce54
ram:0008cd3e  LAB_ram_0008cd3e: ld.bu 0x4[r29],r17
ram:0008cd42  st.b r17,0x0[r28]
ram:0008cd46  addi 0x1,r28,r16
ram:0008cd4a  ld.hu 0x6[r29],r15
ram:0008cd4e  mov r15,r14
ram:0008cd50  sar 0x8,r14
ram:0008cd52  andi 0xff,r14,r13
ram:0008cd56  mov r13,r12
ram:0008cd58  zxb r12
ram:0008cd5a  st.b r12,0x0[r16]
ram:0008cd5e  addi 0x2,r28,r11
ram:0008cd62  ld.hu 0x6[r29],r10
ram:0008cd66  andi 0xff,r10,r17
ram:0008cd6a  mov r17,r16
ram:0008cd6c  zxb r16
ram:0008cd6e  st.b r16,0x0[r11]
ram:0008cd72  addi 0x3,r28,r15
ram:0008cd76  ld.bu 0x5[r29],r14
ram:0008cd7a  st.b r14,0x0[r15]
ram:0008cd7e  addi 0x4,r28,r13
ram:0008cd82  mov r13,r6
ram:0008cd84  movea 0xc,r29,r7
ram:0008cd88  ld.bu 0x5[r29],r12
ram:0008cd8c  mov r12,r11
ram:0008cd8e  mov r11,r8
ram:0008cd90  jarl 0x000383ee,lp
ram:0008cd94  ld.bu 0x5[r29],r16
ram:0008cd98  mov r16,r17
ram:0008cd9a  shl 0x1,r17
ram:0008cd9c  mov r17,r10
ram:0008cd9e  addi 0x4,r10,r15
ram:0008cda2  mov r15,r14
ram:0008cda4  zxh r14
ram:0008cda6  mov r14,r11
ram:0008cda8  br 0x0008ce54
ram:0008cdaa  LAB_ram_0008cdaa: ld.bu 0x8[r29],r13
ram:0008cdae  cmp r0,r13
ram:0008cdb0  be 0x0008ce54
ram:0008cdb2  ld.bu 0x4[r29],r12
ram:0008cdb6  st.b r12,0x0[r28]
ram:0008cdba  addi 0x1,r28,r11
ram:0008cdbe  ld.hu 0x6[r29],r10
ram:0008cdc2  mov r10,r17
ram:0008cdc4  sar 0x8,r17
ram:0008cdc6  andi 0xff,r17,r16
ram:0008cdca  mov r16,r15
ram:0008cdcc  zxb r15
ram:0008cdce  st.b r15,0x0[r11]
ram:0008cdd2  addi 0x2,r28,r14
ram:0008cdd6  ld.hu 0x6[r29],r13
ram:0008cdda  andi 0xff,r13,r12
ram:0008cdde  mov r12,r11
ram:0008cde0  zxb r11
ram:0008cde2  st.b r11,0x0[r14]
ram:0008cde6  addi 0x3,r28,r10
ram:0008cdea  ld.bu 0x5[r29],r17
ram:0008cdee  st.b r17,0x0[r10]
ram:0008cdf2  addi 0x4,r28,r16
ram:0008cdf6  mov r16,r6
ram:0008cdf8  movea 0xc,r29,r7
ram:0008cdfc  ld.bu 0x5[r29],r15
ram:0008ce00  mov r15,r14
ram:0008ce02  mov r14,r8
ram:0008ce04  jarl 0x000383ee,lp
ram:0008ce08  ld.bu 0x5[r29],r11
ram:0008ce0c  mov r11,r12
ram:0008ce0e  shl 0x1,r12
ram:0008ce10  mov r12,r13
ram:0008ce12  addi 0x4,r13,r10
ram:0008ce16  mov r10,r17
ram:0008ce18  zxh r17
ram:0008ce1a  mov r17,r11
ram:0008ce1c  br 0x0008ce54
ram:0008ce1e  LAB_ram_0008ce1e: ld.w 0x110[r29],r16
ram:0008ce22  cmp r0,r16
ram:0008ce24  be 0x0008ce54
ram:0008ce26  ld.w 0x110[r29],r15
ram:0008ce2a  ld.w 0x0[r15],r10
ram:0008ce2e  addi 0x10,r10,r10
ram:0008ce32  ld.h 0x0[r10],r13
ram:0008ce36  ld.w 0x110[r29],r12
ram:0008ce3a  mov r13,r14
ram:0008ce3c  add r12,r14
ram:0008ce3e  mov r14,r6
ram:0008ce40  mov r17,r7
ram:0008ce42  mov r28,r9
ram:0008ce44  mov 0x0,r8
ram:0008ce46  ld.w 0x4[r10],r11
ram:0008ce4a  mov 0x8ce52,lp
ram:0008ce50  jmp [r11]
ram:0008ce52  mov r10,r11
ram:0008ce54  LAB_ram_0008ce54: st.b r0,0x8[r29]
ram:0008ce58  mov r11,r10
ram:0008ce5a  mov r10,r11
ram:0008ce5c  zxh r11
ram:0008ce5e  mov r11,r10
ram:0008ce60  ld.w 0x8[sp],lp
ram:0008ce64  ld.w 0x0[sp],r29
ram:0008ce68  ld.w 0x4[sp],r28
ram:0008ce6c  add 0xc,sp
ram:0008ce6e  jmp [lp]
*/
