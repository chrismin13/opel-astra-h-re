// str_to_lower @ ram:0002e848  (102 bytes)

/* Lower case in place */

void str_to_lower(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = strlen(param_1);
  for (uVar1 = 0; uVar1 < (uVar2 & 0xffff); uVar1 = uVar1 + 1 & 0xffff) {
    if (('@' < *(char *)(uVar1 + param_1)) && (*(char *)(uVar1 + param_1) < '[')) {
      *(char *)(uVar1 + param_1) = *(char *)(uVar1 + param_1) + ' ';
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e848  add -0x8,sp
ram:0002e84a  st.w lp,0x4[sp]
ram:0002e84e  st.w r29,0x0[sp]
ram:0002e852  mov r6,r29
ram:0002e854  mov r29,r6
ram:0002e856  jarl 0x000b8f12,lp
ram:0002e85a  zxh r10
ram:0002e85c  mov r10,r8
ram:0002e85e  mov 0x0,r9
ram:0002e860  br 0x0002e89a
ram:0002e862  LAB_ram_0002e862: mov r9,r17
ram:0002e864  add r29,r17
ram:0002e866  ld.b 0x0[r17],r16
ram:0002e86a  addi -0x41,r16,r0
ram:0002e86e  blt 0x0002e896
ram:0002e870  mov r9,r15
ram:0002e872  add r29,r15
ram:0002e874  ld.b 0x0[r15],r14
ram:0002e878  addi -0x5a,r14,r0
ram:0002e87c  bgt 0x0002e896
ram:0002e87e  mov r9,r13
ram:0002e880  add r29,r13
ram:0002e882  mov r9,r12
ram:0002e884  add r29,r12
ram:0002e886  ld.b 0x0[r12],r11
ram:0002e88a  addi 0x20,r11,r10
ram:0002e88e  mov r10,r17
ram:0002e890  sxb r17
ram:0002e892  st.b r17,0x0[r13]
ram:0002e896  LAB_ram_0002e896: add 0x1,r9
ram:0002e898  zxh r9
ram:0002e89a  LAB_ram_0002e89a: mov r9,r16
ram:0002e89c  mov r8,r15
ram:0002e89e  cmp r15,r16
ram:0002e8a0  bc 0x0002e862
ram:0002e8a2  ld.w 0x4[sp],lp
ram:0002e8a6  ld.w 0x0[sp],r29
ram:0002e8aa  add 0x8,sp
ram:0002e8ac  jmp [lp]
*/
