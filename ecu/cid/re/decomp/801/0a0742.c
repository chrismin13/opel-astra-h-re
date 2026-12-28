// Isf_SendTimerAnswer @ ram:000a0742  (296 bytes)

/* Answer to set or delete timer */

void Isf_SendTimerAnswer(int param_1,char param_2)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  char local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  local_c = 0x46;
  local_a = 3;
  local_8 = 0;
  if (*(char *)(param_1 + 3) == '\0') {
    local_b = 1;
    if (param_2 == '\0') {
      local_7 = 4;
    }
    else {
      local_7 = 3;
    }
  }
  else {
    local_b = 0;
    if (param_2 == '\0') {
      local_7 = *(undefined1 *)(param_1 + 3);
    }
    else {
      local_7 = 0;
    }
  }
  local_9 = param_2;
  if (*(char *)(param_1 + 4) == 'A') {
    DAT_ram_01082838 = 6;
    memcpy(DAT_ram_01082834,&local_c,6);
    tp_send(&DAT_ram_0110101c,&DAT_ram_01082830);
  }
  else if (*(char *)(param_1 + 4) == 'H') {
    DAT_ram_01082848 = 6;
    memcpy(DAT_ram_01082844,&local_c,6);
    tp_send(&DAT_ram_01101058,&DAT_ram_01082840);
  }
  return;
}


/* ---- disassembly ----
ram:000a0742  add -0xc,sp
ram:000a0744  st.w lp,0x8[sp]
ram:000a0748  zxb r7
ram:000a074a  movea 0x46,r0,r17
ram:000a074e  st.b r17,0x0[sp]
ram:000a0752  movea 0x0,sp,r15
ram:000a0756  addi 0x2,r15,r16
ram:000a075a  mov 0x3,r14
ram:000a075c  st.b r14,0x0[r16]
ram:000a0760  movea 0x0,sp,r12
ram:000a0764  addi 0x3,r12,r13
ram:000a0768  st.b r7,0x0[r13]
ram:000a076c  movea 0x0,sp,r10
ram:000a0770  addi 0x4,r10,r11
ram:000a0774  st.b r0,0x0[r11]
ram:000a0778  ld.bu 0x3[r6],r17
ram:000a077c  cmp r0,r17
ram:000a077e  be 0x000a07b2
ram:000a0780  movea 0x0,sp,r15
ram:000a0784  addi 0x1,r15,r16
ram:000a0788  st.b r0,0x0[r16]
ram:000a078c  mov r7,r14
ram:000a078e  cmp r0,r14
ram:000a0790  bne 0x000a07a4
ram:000a0792  movea 0x0,sp,r12
ram:000a0796  addi 0x5,r12,r13
ram:000a079a  ld.bu 0x3[r6],r11
ram:000a079e  st.b r11,0x0[r13]
ram:000a07a2  br 0x000a07e4
ram:000a07a4  LAB_ram_000a07a4: movea 0x0,sp,r17
ram:000a07a8  addi 0x5,r17,r10
ram:000a07ac  st.b r0,0x0[r10]
ram:000a07b0  br 0x000a07e4
ram:000a07b2  LAB_ram_000a07b2: movea 0x0,sp,r15
ram:000a07b6  addi 0x1,r15,r16
ram:000a07ba  mov 0x1,r14
ram:000a07bc  st.b r14,0x0[r16]
ram:000a07c0  mov r7,r13
ram:000a07c2  cmp r0,r13
ram:000a07c4  bne 0x000a07d6
ram:000a07c6  movea 0x0,sp,r11
ram:000a07ca  addi 0x5,r11,r12
ram:000a07ce  mov 0x4,r10
ram:000a07d0  st.b r10,0x0[r12]
ram:000a07d4  br 0x000a07e4
ram:000a07d6  LAB_ram_000a07d6: movea 0x0,sp,r16
ram:000a07da  addi 0x5,r16,r17
ram:000a07de  mov 0x3,r15
ram:000a07e0  st.b r15,0x0[r17]
ram:000a07e4  LAB_ram_000a07e4: ld.bu 0x4[r6],r14
ram:000a07e8  addi -0x41,r14,r0
ram:000a07ec  bne 0x000a0824
ram:000a07ee  mov 0x6,r13
ram:000a07f0  movhi 0x108,r0,r1
ram:000a07f4  st.h r13,0x2838[r1]
ram:000a07f8  movhi 0x108,r0,r6
ram:000a07fc  ld.w 0x2834[r6],r6
ram:000a0800  movea 0x0,sp,r7
ram:000a0804  movhi 0x108,r0,r12
ram:000a0808  ld.hu 0x2838[r12],r12
ram:000a080c  mov r12,r8
ram:000a080e  jarl 0x000aacf8,lp
ram:000a0812  mov 0x110101c,r6
ram:000a0818  mov 0x1082830,r7
ram:000a081e  jarl 0x00022b06,lp
ram:000a0822  br 0x000a0862
ram:000a0824  LAB_ram_000a0824: ld.bu 0x4[r6],r11
ram:000a0828  addi -0x48,r11,r0
ram:000a082c  bne 0x000a0862
ram:000a082e  mov 0x6,r10
ram:000a0830  movhi 0x108,r0,r1
ram:000a0834  st.h r10,0x2848[r1]
ram:000a0838  movhi 0x108,r0,r6
ram:000a083c  ld.w 0x2844[r6],r6
ram:000a0840  movea 0x0,sp,r7
ram:000a0844  movhi 0x108,r0,r17
ram:000a0848  ld.hu 0x2848[r17],r17
ram:000a084c  mov r17,r8
ram:000a084e  jarl 0x000aacf8,lp
ram:000a0852  mov 0x1101058,r6
ram:000a0858  mov 0x1082840,r7
ram:000a085e  jarl 0x00022b06,lp
ram:000a0862  LAB_ram_000a0862: ld.w 0x8[sp],lp
ram:000a0866  add 0xc,sp
ram:000a0868  jmp [lp]
*/
