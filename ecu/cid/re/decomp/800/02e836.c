// str_to_lower @ ram:0002e836  (102 bytes)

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
ram:0002e836  add -0x8,sp
ram:0002e838  st.w lp,0x4[sp]
ram:0002e83c  st.w r29,0x0[sp]
ram:0002e840  mov r6,r29
ram:0002e842  mov r29,r6
ram:0002e844  jarl 0x000b8062,lp
ram:0002e848  zxh r10
ram:0002e84a  mov r10,r8
ram:0002e84c  mov 0x0,r9
ram:0002e84e  br 0x0002e888
ram:0002e850  LAB_ram_0002e850: mov r9,r17
ram:0002e852  add r29,r17
ram:0002e854  ld.b 0x0[r17],r16
ram:0002e858  addi -0x41,r16,r0
ram:0002e85c  blt 0x0002e884
ram:0002e85e  mov r9,r15
ram:0002e860  add r29,r15
ram:0002e862  ld.b 0x0[r15],r14
ram:0002e866  addi -0x5a,r14,r0
ram:0002e86a  bgt 0x0002e884
ram:0002e86c  mov r9,r13
ram:0002e86e  add r29,r13
ram:0002e870  mov r9,r12
ram:0002e872  add r29,r12
ram:0002e874  ld.b 0x0[r12],r11
ram:0002e878  addi 0x20,r11,r10
ram:0002e87c  mov r10,r17
ram:0002e87e  sxb r17
ram:0002e880  st.b r17,0x0[r13]
ram:0002e884  LAB_ram_0002e884: add 0x1,r9
ram:0002e886  zxh r9
ram:0002e888  LAB_ram_0002e888: mov r9,r16
ram:0002e88a  mov r8,r15
ram:0002e88c  cmp r15,r16
ram:0002e88e  bc 0x0002e850
ram:0002e890  ld.w 0x4[sp],lp
ram:0002e894  ld.w 0x0[sp],r29
ram:0002e898  add 0x8,sp
ram:0002e89a  jmp [lp]
*/
