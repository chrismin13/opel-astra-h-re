// CWodPage_ReplaceItem @ ram:0008ce20  (198 bytes)

/* Replaces the item with this number or adds it */

undefined1 CWodPage_ReplaceItem(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      if ((param_2 & 0xff) < 0x1e) {
        uVar1 = CWodPage_AddItem(param_1,param_3);
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (uVar2 == (param_2 & 0xff)) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(undefined4 *)(uVar4 * 4 + param_1 + 0x14) = param_3;
  return 1;
}


/* ---- disassembly ----
ram:0008ce20  addi -0x14,sp,sp
ram:0008ce24  st.w lp,0x10[sp]
ram:0008ce28  st.w r26,0xc[sp]
ram:0008ce2c  st.w r27,0x8[sp]
ram:0008ce30  st.w r28,0x4[sp]
ram:0008ce34  st.w r29,0x0[sp]
ram:0008ce38  mov r6,r28
ram:0008ce3a  mov r7,r27
ram:0008ce3c  zxb r27
ram:0008ce3e  mov r8,r26
ram:0008ce40  mov 0x0,r29
ram:0008ce42  br 0x0008cea8
ram:0008ce44  LAB_ram_0008ce44: mov r29,r16
ram:0008ce46  shl 0x2,r16
ram:0008ce48  mov r16,r17
ram:0008ce4a  movea 0x14,r28,r14
ram:0008ce4e  mov r17,r15
ram:0008ce50  add r14,r15
ram:0008ce52  ld.w 0x0[r15],r13
ram:0008ce56  ld.w 0x0[r13],r13
ram:0008ce5a  addi 0x38,r13,r13
ram:0008ce5e  mov r29,r11
ram:0008ce60  shl 0x2,r11
ram:0008ce62  mov r11,r12
ram:0008ce64  movea 0x14,r28,r17
ram:0008ce68  mov r12,r10
ram:0008ce6a  add r17,r10
ram:0008ce6c  ld.h 0x0[r13],r15
ram:0008ce70  ld.w 0x0[r10],r14
ram:0008ce74  mov r15,r16
ram:0008ce76  add r14,r16
ram:0008ce78  mov r16,r6
ram:0008ce7a  ld.w 0x4[r13],r13
ram:0008ce7e  mov 0x8ce86,lp
ram:0008ce84  jmp [r13]
ram:0008ce86  mov r10,r11
ram:0008ce88  mov r27,r12
ram:0008ce8a  cmp r12,r11
ram:0008ce8c  bne 0x0008cea4
ram:0008ce8e  mov r29,r11
ram:0008ce90  shl 0x2,r11
ram:0008ce92  mov r11,r12
ram:0008ce94  movea 0x14,r28,r17
ram:0008ce98  mov r12,r10
ram:0008ce9a  add r17,r10
ram:0008ce9c  st.w r26,0x0[r10]
ram:0008cea0  mov 0x1,r11
ram:0008cea2  br 0x0008ceca
ram:0008cea4  LAB_ram_0008cea4: add 0x1,r29
ram:0008cea6  zxb r29
ram:0008cea8  LAB_ram_0008cea8: mov r29,r16
ram:0008ceaa  ld.bu 0xa[r28],r15
ram:0008ceae  cmp r15,r16
ram:0008ceb0  bc 0x0008ce44
ram:0008ceb2  mov r27,r14
ram:0008ceb4  addi -0x1e,r14,r0
ram:0008ceb8  bc 0x0008cec8
ram:0008ceba  mov r28,r6
ram:0008cebc  mov r26,r7
ram:0008cebe  jarl 0x0008cdec,lp
ram:0008cec2  mov r10,r11
ram:0008cec4  zxb r11
ram:0008cec6  br 0x0008ceca
ram:0008cec8  LAB_ram_0008cec8: mov 0x0,r11
ram:0008ceca  LAB_ram_0008ceca: mov r11,r10
ram:0008cecc  ld.w 0x10[sp],lp
ram:0008ced0  ld.w 0x0[sp],r29
ram:0008ced4  ld.w 0x4[sp],r28
ram:0008ced8  ld.w 0x8[sp],r27
ram:0008cedc  ld.w 0xc[sp],r26
ram:0008cee0  addi 0x14,sp,sp
ram:0008cee4  jmp [lp]
*/
