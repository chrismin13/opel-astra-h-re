// CDisplayManager_UpdateBoxes @ ram:0004eb62  (372 bytes)

/* hides boxes that the new page does not allow and shows the audio box again if its text still
   exists */

void CDisplayManager_UpdateBoxes(int param_1)

{
  int iVar1;
  char cStack_a;
  undefined1 uStack_9;
  
  iVar1 = CDisplayManager_BoxSuppressed(param_1,1);
  if (((iVar1 == 0) && (iVar1 = CDisplayManager_BoxSuppressed(param_1,2), iVar1 == 0)) &&
     (iVar1 = CDisplayManager_BoxSuppressed(param_1,4), iVar1 == 0)) {
    iVar1 = InfoText_Get(&g_symbol_states,3,0x90,&uStack_9,&cStack_a);
    if ((iVar1 != 0) && (cStack_a == '\0')) {
      (**(code **)(*(int *)(param_1 + 0x16fc4) + 0x14))
                ((int)*(short *)(*(int *)(param_1 + 0x16fc4) + 0x10) + param_1 + 0x16f98);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x16fc4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x16fc4) + 0x18) + param_1 + 0x16f98);
  }
  iVar1 = CDisplayManager_BoxSuppressed(param_1,8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x1714c) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x1714c) + 0x18) + param_1 + 0x17120);
  }
  iVar1 = CDisplayManager_BoxSuppressed(param_1,0x20);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x172d4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x172d4) + 0x18) + param_1 + 0x172a8);
  }
  iVar1 = CDisplayManager_BoxSuppressed(param_1,0x10);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x1745c) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x1745c) + 0x18) + param_1 + 0x17430);
  }
  iVar1 = CDisplayManager_BoxSuppressed(param_1,0x80);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x175e4) + 0x1c))
              ((int)*(short *)(*(int *)(param_1 + 0x175e4) + 0x18) + param_1 + 0x175b8);
  }
  return;
}


/* ---- disassembly ----
ram:0004eb62  add -0x10,sp
ram:0004eb64  st.w lp,0xc[sp]
ram:0004eb68  st.w r29,0x8[sp]
ram:0004eb6c  mov r6,r29
ram:0004eb6e  mov 0x1,r7
ram:0004eb70  jarl 0x0004eb00,lp
ram:0004eb74  cmp r0,r10
ram:0004eb76  bne 0x0004eb90
ram:0004eb78  mov r29,r6
ram:0004eb7a  mov 0x2,r7
ram:0004eb7c  jarl 0x0004eb00,lp
ram:0004eb80  cmp r0,r10
ram:0004eb82  bne 0x0004eb90
ram:0004eb84  mov r29,r6
ram:0004eb86  mov 0x4,r7
ram:0004eb88  jarl 0x0004eb00,lp
ram:0004eb8c  cmp r0,r10
ram:0004eb8e  be 0x0004ebb6
ram:0004eb90  LAB_ram_0004eb90: movhi 0x1,r29,r18
ram:0004eb94  ld.w 0x6fc4[r18],r10
ram:0004eb98  movhi 0x1,r29,r15
ram:0004eb9c  ld.h 0x18[r10],r16
ram:0004eba0  ld.w 0x1c[r10],r14
ram:0004eba4  movea 0x6f98,r15,r15
ram:0004eba8  mov 0x4ebb4,lp
ram:0004ebae  mov r16,r6
ram:0004ebb0  add r15,r6
ram:0004ebb2  jmp [r14]
ram:0004ebb4  br 0x0004ec02
ram:0004ebb6  LAB_ram_0004ebb6: movea 0x6,sp,r13
ram:0004ebba  st.w r13,0x0[sp]
ram:0004ebbe  mov 0x10a58e4,r6
ram:0004ebc4  mov 0x3,r7
ram:0004ebc6  movea 0x90,r0,r8
ram:0004ebca  movea 0x7,sp,r9
ram:0004ebce  jarl 0x0004fd30,lp
ram:0004ebd2  cmp r0,r10
ram:0004ebd4  be 0x0004ec02
ram:0004ebd6  ld.bu 0x6[sp],r12
ram:0004ebda  cmp r0,r12
ram:0004ebdc  bne 0x0004ec02
ram:0004ebde  movhi 0x1,r29,r18
ram:0004ebe2  ld.w 0x6fc4[r18],r11
ram:0004ebe6  movhi 0x1,r29,r17
ram:0004ebea  ld.h 0x10[r11],r10
ram:0004ebee  ld.w 0x14[r11],r16
ram:0004ebf2  movea 0x6f98,r17,r17
ram:0004ebf6  mov 0x4ec02,lp
ram:0004ebfc  mov r10,r6
ram:0004ebfe  add r17,r6
ram:0004ec00  jmp [r16]
ram:0004ec02  LAB_ram_0004ec02: mov r29,r6
ram:0004ec04  mov 0x8,r7
ram:0004ec06  jarl 0x0004eb00,lp
ram:0004ec0a  cmp r0,r10
ram:0004ec0c  be 0x0004ec32
ram:0004ec0e  movhi 0x1,r29,r18
ram:0004ec12  ld.w 0x714c[r18],r10
ram:0004ec16  movhi 0x1,r29,r13
ram:0004ec1a  ld.h 0x18[r10],r14
ram:0004ec1e  ld.w 0x1c[r10],r12
ram:0004ec22  movea 0x7120,r13,r13
ram:0004ec26  mov 0x4ec32,lp
ram:0004ec2c  mov r14,r6
ram:0004ec2e  add r13,r6
ram:0004ec30  jmp [r12]
ram:0004ec32  LAB_ram_0004ec32: mov r29,r6
ram:0004ec34  movea 0x20,r0,r7
ram:0004ec38  jarl 0x0004eb00,lp
ram:0004ec3c  cmp r0,r10
ram:0004ec3e  be 0x0004ec64
ram:0004ec40  movhi 0x1,r29,r18
ram:0004ec44  ld.w 0x72d4[r18],r11
ram:0004ec48  movhi 0x1,r29,r17
ram:0004ec4c  ld.h 0x18[r11],r10
ram:0004ec50  ld.w 0x1c[r11],r16
ram:0004ec54  movea 0x72a8,r17,r17
ram:0004ec58  mov 0x4ec64,lp
ram:0004ec5e  mov r10,r6
ram:0004ec60  add r17,r6
ram:0004ec62  jmp [r16]
ram:0004ec64  LAB_ram_0004ec64: mov r29,r6
ram:0004ec66  movea 0x10,r0,r7
ram:0004ec6a  jarl 0x0004eb00,lp
ram:0004ec6e  cmp r0,r10
ram:0004ec70  be 0x0004ec96
ram:0004ec72  movhi 0x1,r29,r18
ram:0004ec76  ld.w 0x745c[r18],r10
ram:0004ec7a  movhi 0x1,r29,r13
ram:0004ec7e  ld.h 0x18[r10],r14
ram:0004ec82  ld.w 0x1c[r10],r12
ram:0004ec86  movea 0x7430,r13,r13
ram:0004ec8a  mov 0x4ec96,lp
ram:0004ec90  mov r14,r6
ram:0004ec92  add r13,r6
ram:0004ec94  jmp [r12]
ram:0004ec96  LAB_ram_0004ec96: mov r29,r6
ram:0004ec98  movea 0x80,r0,r7
ram:0004ec9c  jarl 0x0004eb00,lp
ram:0004eca0  cmp r0,r10
ram:0004eca2  be 0x0004ecc8
ram:0004eca4  movhi 0x1,r29,r18
ram:0004eca8  ld.w 0x75e4[r18],r11
ram:0004ecac  movhi 0x1,r29,r17
ram:0004ecb0  ld.h 0x18[r11],r10
ram:0004ecb4  ld.w 0x1c[r11],r16
ram:0004ecb8  movea 0x75b8,r17,r17
ram:0004ecbc  mov 0x4ecc8,lp
ram:0004ecc2  mov r10,r6
ram:0004ecc4  add r17,r6
ram:0004ecc6  jmp [r16]
ram:0004ecc8  LAB_ram_0004ecc8: ld.w 0x8[sp],r29
ram:0004eccc  ld.w 0xc[sp],lp
ram:0004ecd0  addi 0x10,sp,sp
ram:0004ecd4  jmp [lp]
*/
