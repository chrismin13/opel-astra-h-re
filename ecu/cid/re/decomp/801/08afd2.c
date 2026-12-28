// CWodTitleItem_AppendUtf16Z @ ram:0008afd2  (86 bytes)

/* Appends UTF-16 */

void CWodTitleItem_AppendUtf16Z(int param_1,short *param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; (*param_2 != 0 && (uVar1 < 0xff)); uVar1 = uVar1 + 1 & 0xff) {
    *(short *)((uVar1 + *(byte *)(param_1 + 5)) * 2 + param_1 + 0x10) = *param_2;
    param_2 = param_2 + 1;
  }
  *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + (char)uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008afd2  mov 0x0,r9
ram:0008afd4  br 0x0008b000
ram:0008afd6  LAB_ram_0008afd6: ld.bu 0x5[r6],r17
ram:0008afda  mov r9,r16
ram:0008afdc  mov r16,r15
ram:0008afde  add r17,r15
ram:0008afe0  mov r15,r13
ram:0008afe2  shl 0x1,r13
ram:0008afe4  mov r13,r14
ram:0008afe6  movea 0x10,r6,r11
ram:0008afea  mov r14,r12
ram:0008afec  add r11,r12
ram:0008afee  add 0x2,r7
ram:0008aff0  addi -0x2,r7,r10
ram:0008aff4  ld.hu 0x0[r10],r17
ram:0008aff8  st.h r17,0x0[r12]
ram:0008affc  add 0x1,r9
ram:0008affe  zxb r9
ram:0008b000  LAB_ram_0008b000: ld.hu 0x0[r7],r16
ram:0008b004  cmp r0,r16
ram:0008b006  bne 0x0008b00a
ram:0008b008  br 0x0008b012
ram:0008b00a  LAB_ram_0008b00a: mov r9,r15
ram:0008b00c  addi -0xff,r15,r0
ram:0008b010  bnc 0x0008afd6
ram:0008b012  LAB_ram_0008b012: mov r9,r14
ram:0008b014  mov r14,r13
ram:0008b016  ld.bu 0x5[r6],r12
ram:0008b01a  add r13,r12
ram:0008b01c  st.b r12,0x5[r6]
ram:0008b020  mov 0x1,r11
ram:0008b022  st.b r11,0x8[r6]
ram:0008b026  jmp [lp]
*/
