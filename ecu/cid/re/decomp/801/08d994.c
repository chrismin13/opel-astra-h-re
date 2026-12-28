// CWodPage_RemoveItem @ ram:0008d994  (218 bytes)

/* Takes the item out */

undefined4 CWodPage_RemoveItem(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar3) {
      return 0;
    }
    iVar2 = **(int **)(uVar3 * 4 + param_1 + 0x14);
    uVar1 = (**(code **)(iVar2 + 0x3c))
                      ((int)*(short *)(iVar2 + 0x38) + *(int *)(uVar3 * 4 + param_1 + 0x14));
    if (uVar1 == (param_2 & 0xff)) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  for (; (int)uVar3 < (int)(*(byte *)(param_1 + 10) - 1); uVar3 = uVar3 + 1 & 0xff) {
    *(undefined4 *)(uVar3 * 4 + param_1 + 0x14) = *(undefined4 *)(uVar3 * 4 + param_1 + 0x18);
  }
  *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + -1;
  return 1;
}


/* ---- disassembly ----
ram:0008d994  add -0x10,sp
ram:0008d996  st.w lp,0xc[sp]
ram:0008d99a  st.w r27,0x8[sp]
ram:0008d99e  st.w r28,0x4[sp]
ram:0008d9a2  st.w r29,0x0[sp]
ram:0008d9a6  mov r6,r28
ram:0008d9a8  mov r7,r27
ram:0008d9aa  zxb r27
ram:0008d9ac  mov 0x0,r29
ram:0008d9ae  br 0x0008da4a
ram:0008d9b0  LAB_ram_0008d9b0: mov r29,r16
ram:0008d9b2  shl 0x2,r16
ram:0008d9b4  mov r16,r17
ram:0008d9b6  movea 0x14,r28,r14
ram:0008d9ba  mov r17,r15
ram:0008d9bc  add r14,r15
ram:0008d9be  ld.w 0x0[r15],r13
ram:0008d9c2  ld.w 0x0[r13],r13
ram:0008d9c6  addi 0x38,r13,r13
ram:0008d9ca  mov r29,r11
ram:0008d9cc  shl 0x2,r11
ram:0008d9ce  mov r11,r12
ram:0008d9d0  movea 0x14,r28,r17
ram:0008d9d4  mov r12,r10
ram:0008d9d6  add r17,r10
ram:0008d9d8  ld.h 0x0[r13],r15
ram:0008d9dc  ld.w 0x0[r10],r14
ram:0008d9e0  mov r15,r16
ram:0008d9e2  add r14,r16
ram:0008d9e4  mov r16,r6
ram:0008d9e6  ld.w 0x4[r13],r13
ram:0008d9ea  mov 0x8d9f2,lp
ram:0008d9f0  jmp [r13]
ram:0008d9f2  mov r10,r11
ram:0008d9f4  mov r27,r12
ram:0008d9f6  cmp r12,r11
ram:0008d9f8  bne 0x0008da46
ram:0008d9fa  mov r29,r9
ram:0008d9fc  br 0x0008da2a
ram:0008d9fe  LAB_ram_0008d9fe: mov r9,r11
ram:0008da00  shl 0x2,r11
ram:0008da02  mov r11,r12
ram:0008da04  movea 0x14,r28,r17
ram:0008da08  mov r12,r10
ram:0008da0a  add r17,r10
ram:0008da0c  movea 0x14,r28,r15
ram:0008da10  addi 0x4,r15,r16
ram:0008da14  mov r9,r13
ram:0008da16  shl 0x2,r13
ram:0008da18  mov r13,r14
ram:0008da1a  mov r14,r12
ram:0008da1c  add r16,r12
ram:0008da1e  ld.w 0x0[r12],r11
ram:0008da22  st.w r11,0x0[r10]
ram:0008da26  add 0x1,r9
ram:0008da28  zxb r9
ram:0008da2a  LAB_ram_0008da2a: mov r9,r10
ram:0008da2c  ld.bu 0xa[r28],r17
ram:0008da30  addi -0x1,r17,r16
ram:0008da34  cmp r16,r10
ram:0008da36  blt 0x0008d9fe
ram:0008da38  ld.bu 0xa[r28],r15
ram:0008da3c  add -0x1,r15
ram:0008da3e  st.b r15,0xa[r28]
ram:0008da42  mov 0x1,r11
ram:0008da44  br 0x0008da56
ram:0008da46  LAB_ram_0008da46: add 0x1,r29
ram:0008da48  zxb r29
ram:0008da4a  LAB_ram_0008da4a: mov r29,r14
ram:0008da4c  ld.bu 0xa[r28],r13
ram:0008da50  cmp r13,r14
ram:0008da52  bc 0x0008d9b0
ram:0008da54  mov 0x0,r11
ram:0008da56  LAB_ram_0008da56: mov r11,r10
ram:0008da58  ld.w 0xc[sp],lp
ram:0008da5c  ld.w 0x0[sp],r29
ram:0008da60  ld.w 0x4[sp],r28
ram:0008da64  ld.w 0x8[sp],r27
ram:0008da68  addi 0x10,sp,sp
ram:0008da6c  jmp [lp]
*/
