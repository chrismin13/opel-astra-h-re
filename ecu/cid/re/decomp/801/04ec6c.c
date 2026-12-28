// CDisplayManager_UpdateBoxes @ ram:0004ec6c  (372 bytes)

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
ram:0004ec6c  add -0x10,sp
ram:0004ec6e  st.w lp,0xc[sp]
ram:0004ec72  st.w r29,0x8[sp]
ram:0004ec76  mov r6,r29
ram:0004ec78  mov 0x1,r7
ram:0004ec7a  jarl 0x0004ec0a,lp
ram:0004ec7e  cmp r0,r10
ram:0004ec80  bne 0x0004ec9a
ram:0004ec82  mov r29,r6
ram:0004ec84  mov 0x2,r7
ram:0004ec86  jarl 0x0004ec0a,lp
ram:0004ec8a  cmp r0,r10
ram:0004ec8c  bne 0x0004ec9a
ram:0004ec8e  mov r29,r6
ram:0004ec90  mov 0x4,r7
ram:0004ec92  jarl 0x0004ec0a,lp
ram:0004ec96  cmp r0,r10
ram:0004ec98  be 0x0004ecc0
ram:0004ec9a  LAB_ram_0004ec9a: movhi 0x1,r29,r18
ram:0004ec9e  ld.w 0x6fc4[r18],r10
ram:0004eca2  movhi 0x1,r29,r15
ram:0004eca6  ld.h 0x18[r10],r16
ram:0004ecaa  ld.w 0x1c[r10],r14
ram:0004ecae  movea 0x6f98,r15,r15
ram:0004ecb2  mov 0x4ecbe,lp
ram:0004ecb8  mov r16,r6
ram:0004ecba  add r15,r6
ram:0004ecbc  jmp [r14]
ram:0004ecbe  br 0x0004ed0c
ram:0004ecc0  LAB_ram_0004ecc0: movea 0x6,sp,r13
ram:0004ecc4  st.w r13,0x0[sp]
ram:0004ecc8  mov 0x10a58e4,r6
ram:0004ecce  mov 0x3,r7
ram:0004ecd0  movea 0x90,r0,r8
ram:0004ecd4  movea 0x7,sp,r9
ram:0004ecd8  jarl 0x0004fe3a,lp
ram:0004ecdc  cmp r0,r10
ram:0004ecde  be 0x0004ed0c
ram:0004ece0  ld.bu 0x6[sp],r12
ram:0004ece4  cmp r0,r12
ram:0004ece6  bne 0x0004ed0c
ram:0004ece8  movhi 0x1,r29,r18
ram:0004ecec  ld.w 0x6fc4[r18],r11
ram:0004ecf0  movhi 0x1,r29,r17
ram:0004ecf4  ld.h 0x10[r11],r10
ram:0004ecf8  ld.w 0x14[r11],r16
ram:0004ecfc  movea 0x6f98,r17,r17
ram:0004ed00  mov 0x4ed0c,lp
ram:0004ed06  mov r10,r6
ram:0004ed08  add r17,r6
ram:0004ed0a  jmp [r16]
ram:0004ed0c  LAB_ram_0004ed0c: mov r29,r6
ram:0004ed0e  mov 0x8,r7
ram:0004ed10  jarl 0x0004ec0a,lp
ram:0004ed14  cmp r0,r10
ram:0004ed16  be 0x0004ed3c
ram:0004ed18  movhi 0x1,r29,r18
ram:0004ed1c  ld.w 0x714c[r18],r10
ram:0004ed20  movhi 0x1,r29,r13
ram:0004ed24  ld.h 0x18[r10],r14
ram:0004ed28  ld.w 0x1c[r10],r12
ram:0004ed2c  movea 0x7120,r13,r13
ram:0004ed30  mov 0x4ed3c,lp
ram:0004ed36  mov r14,r6
ram:0004ed38  add r13,r6
ram:0004ed3a  jmp [r12]
ram:0004ed3c  LAB_ram_0004ed3c: mov r29,r6
ram:0004ed3e  movea 0x20,r0,r7
ram:0004ed42  jarl 0x0004ec0a,lp
ram:0004ed46  cmp r0,r10
ram:0004ed48  be 0x0004ed6e
ram:0004ed4a  movhi 0x1,r29,r18
ram:0004ed4e  ld.w 0x72d4[r18],r11
ram:0004ed52  movhi 0x1,r29,r17
ram:0004ed56  ld.h 0x18[r11],r10
ram:0004ed5a  ld.w 0x1c[r11],r16
ram:0004ed5e  movea 0x72a8,r17,r17
ram:0004ed62  mov 0x4ed6e,lp
ram:0004ed68  mov r10,r6
ram:0004ed6a  add r17,r6
ram:0004ed6c  jmp [r16]
ram:0004ed6e  LAB_ram_0004ed6e: mov r29,r6
ram:0004ed70  movea 0x10,r0,r7
ram:0004ed74  jarl 0x0004ec0a,lp
ram:0004ed78  cmp r0,r10
ram:0004ed7a  be 0x0004eda0
ram:0004ed7c  movhi 0x1,r29,r18
ram:0004ed80  ld.w 0x745c[r18],r10
ram:0004ed84  movhi 0x1,r29,r13
ram:0004ed88  ld.h 0x18[r10],r14
ram:0004ed8c  ld.w 0x1c[r10],r12
ram:0004ed90  movea 0x7430,r13,r13
ram:0004ed94  mov 0x4eda0,lp
ram:0004ed9a  mov r14,r6
ram:0004ed9c  add r13,r6
ram:0004ed9e  jmp [r12]
ram:0004eda0  LAB_ram_0004eda0: mov r29,r6
ram:0004eda2  movea 0x80,r0,r7
ram:0004eda6  jarl 0x0004ec0a,lp
ram:0004edaa  cmp r0,r10
ram:0004edac  be 0x0004edd2
ram:0004edae  movhi 0x1,r29,r18
ram:0004edb2  ld.w 0x75e4[r18],r11
ram:0004edb6  movhi 0x1,r29,r17
ram:0004edba  ld.h 0x18[r11],r10
ram:0004edbe  ld.w 0x1c[r11],r16
ram:0004edc2  movea 0x75b8,r17,r17
ram:0004edc6  mov 0x4edd2,lp
ram:0004edcc  mov r10,r6
ram:0004edce  add r17,r6
ram:0004edd0  jmp [r16]
ram:0004edd2  LAB_ram_0004edd2: ld.w 0x8[sp],r29
ram:0004edd6  ld.w 0xc[sp],lp
ram:0004edda  addi 0x10,sp,sp
ram:0004edde  jmp [lp]
*/
