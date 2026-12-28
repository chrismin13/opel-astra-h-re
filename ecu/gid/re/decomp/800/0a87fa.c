// FUN_ram_000a87fa @ ram:000a87fa  (144 bytes)

void FUN_ram_000a87fa(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  for (uVar1 = param_1; uVar1 < (param_2 & 0xffff) + param_1; uVar1 = uVar1 + 1 & 0xffff) {
    FUN_ram_000a8068(0xa0,uVar1 + 0x16 & 0xff,&DAT_ram_03ffa064 + uVar1,1);
    if (((int)(uVar1 - param_1) % 100 == 0) && (uVar1 != param_1)) {
      FUN_ram_000ab556();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a87fa  add -0x10,sp
ram:000a87fc  st.w lp,0xc[sp]
ram:000a8800  st.w r27,0x8[sp]
ram:000a8804  st.w r28,0x4[sp]
ram:000a8808  st.w r29,0x0[sp]
ram:000a880c  mov r6,r28
ram:000a880e  zxh r28
ram:000a8810  mov r7,r27
ram:000a8812  zxh r27
ram:000a8814  mov r28,r29
ram:000a8816  br 0x000a8866
ram:000a8818  LAB_ram_000a8818: mov r29,r17
ram:000a881a  addi 0x16,r17,r16
ram:000a881e  mov r16,r15
ram:000a8820  zxb r15
ram:000a8822  mov r15,r14
ram:000a8824  mov r14,r7
ram:000a8826  mov 0x3ffa064,r12
ram:000a882c  mov r29,r13
ram:000a882e  add r12,r13
ram:000a8830  mov r13,r8
ram:000a8832  movea 0xa0,r0,r6
ram:000a8836  mov 0x1,r9
ram:000a8838  jarl 0x000a8068,lp
ram:000a883c  mov r29,r11
ram:000a883e  mov r28,r10
ram:000a8840  mov r11,r17
ram:000a8842  sub r10,r17
ram:000a8844  movea 0x64,r0,r15
ram:000a8848  mov r17,r14
ram:000a884a  divh r15,r14,r16
ram:000a884e  cmp r0,r16
ram:000a8850  bne 0x000a8862
ram:000a8852  mov r29,r13
ram:000a8854  mov r28,r12
ram:000a8856  mov r13,r11
ram:000a8858  sub r12,r11
ram:000a885a  cmp r0,r11
ram:000a885c  be 0x000a8862
ram:000a885e  jarl 0x000ab556,lp
ram:000a8862  LAB_ram_000a8862: add 0x1,r29
ram:000a8864  zxh r29
ram:000a8866  LAB_ram_000a8866: mov r29,r10
ram:000a8868  mov r28,r17
ram:000a886a  mov r27,r16
ram:000a886c  mov r16,r15
ram:000a886e  add r17,r15
ram:000a8870  cmp r15,r10
ram:000a8872  blt 0x000a8818
ram:000a8874  ld.w 0xc[sp],lp
ram:000a8878  ld.w 0x0[sp],r29
ram:000a887c  ld.w 0x4[sp],r28
ram:000a8880  ld.w 0x8[sp],r27
ram:000a8884  addi 0x10,sp,sp
ram:000a8888  jmp [lp]
*/
