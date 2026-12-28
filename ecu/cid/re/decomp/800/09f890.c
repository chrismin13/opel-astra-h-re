// Isf_SendTimerAnswer @ ram:0009f890  (296 bytes)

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
    tp_send(&DAT_ram_011006f4,&DAT_ram_01082830);
  }
  else if (*(char *)(param_1 + 4) == 'H') {
    DAT_ram_01082848 = 6;
    memcpy(DAT_ram_01082844,&local_c,6);
    tp_send(&DAT_ram_01100730,&DAT_ram_01082840);
  }
  return;
}


/* ---- disassembly ----
ram:0009f890  add -0xc,sp
ram:0009f892  st.w lp,0x8[sp]
ram:0009f896  zxb r7
ram:0009f898  movea 0x46,r0,r17
ram:0009f89c  st.b r17,0x0[sp]
ram:0009f8a0  movea 0x0,sp,r15
ram:0009f8a4  addi 0x2,r15,r16
ram:0009f8a8  mov 0x3,r14
ram:0009f8aa  st.b r14,0x0[r16]
ram:0009f8ae  movea 0x0,sp,r12
ram:0009f8b2  addi 0x3,r12,r13
ram:0009f8b6  st.b r7,0x0[r13]
ram:0009f8ba  movea 0x0,sp,r10
ram:0009f8be  addi 0x4,r10,r11
ram:0009f8c2  st.b r0,0x0[r11]
ram:0009f8c6  ld.bu 0x3[r6],r17
ram:0009f8ca  cmp r0,r17
ram:0009f8cc  be 0x0009f900
ram:0009f8ce  movea 0x0,sp,r15
ram:0009f8d2  addi 0x1,r15,r16
ram:0009f8d6  st.b r0,0x0[r16]
ram:0009f8da  mov r7,r14
ram:0009f8dc  cmp r0,r14
ram:0009f8de  bne 0x0009f8f2
ram:0009f8e0  movea 0x0,sp,r12
ram:0009f8e4  addi 0x5,r12,r13
ram:0009f8e8  ld.bu 0x3[r6],r11
ram:0009f8ec  st.b r11,0x0[r13]
ram:0009f8f0  br 0x0009f932
ram:0009f8f2  LAB_ram_0009f8f2: movea 0x0,sp,r17
ram:0009f8f6  addi 0x5,r17,r10
ram:0009f8fa  st.b r0,0x0[r10]
ram:0009f8fe  br 0x0009f932
ram:0009f900  LAB_ram_0009f900: movea 0x0,sp,r15
ram:0009f904  addi 0x1,r15,r16
ram:0009f908  mov 0x1,r14
ram:0009f90a  st.b r14,0x0[r16]
ram:0009f90e  mov r7,r13
ram:0009f910  cmp r0,r13
ram:0009f912  bne 0x0009f924
ram:0009f914  movea 0x0,sp,r11
ram:0009f918  addi 0x5,r11,r12
ram:0009f91c  mov 0x4,r10
ram:0009f91e  st.b r10,0x0[r12]
ram:0009f922  br 0x0009f932
ram:0009f924  LAB_ram_0009f924: movea 0x0,sp,r16
ram:0009f928  addi 0x5,r16,r17
ram:0009f92c  mov 0x3,r15
ram:0009f92e  st.b r15,0x0[r17]
ram:0009f932  LAB_ram_0009f932: ld.bu 0x4[r6],r14
ram:0009f936  addi -0x41,r14,r0
ram:0009f93a  bne 0x0009f972
ram:0009f93c  mov 0x6,r13
ram:0009f93e  movhi 0x108,r0,r1
ram:0009f942  st.h r13,0x2838[r1]
ram:0009f946  movhi 0x108,r0,r6
ram:0009f94a  ld.w 0x2834[r6],r6
ram:0009f94e  movea 0x0,sp,r7
ram:0009f952  movhi 0x108,r0,r12
ram:0009f956  ld.hu 0x2838[r12],r12
ram:0009f95a  mov r12,r8
ram:0009f95c  jarl 0x000a9e48,lp
ram:0009f960  mov 0x11006f4,r6
ram:0009f966  mov 0x1082830,r7
ram:0009f96c  jarl 0x00022b06,lp
ram:0009f970  br 0x0009f9b0
ram:0009f972  LAB_ram_0009f972: ld.bu 0x4[r6],r11
ram:0009f976  addi -0x48,r11,r0
ram:0009f97a  bne 0x0009f9b0
ram:0009f97c  mov 0x6,r10
ram:0009f97e  movhi 0x108,r0,r1
ram:0009f982  st.h r10,0x2848[r1]
ram:0009f986  movhi 0x108,r0,r6
ram:0009f98a  ld.w 0x2844[r6],r6
ram:0009f98e  movea 0x0,sp,r7
ram:0009f992  movhi 0x108,r0,r17
ram:0009f996  ld.hu 0x2848[r17],r17
ram:0009f99a  mov r17,r8
ram:0009f99c  jarl 0x000a9e48,lp
ram:0009f9a0  mov 0x1100730,r6
ram:0009f9a6  mov 0x1082840,r7
ram:0009f9ac  jarl 0x00022b06,lp
ram:0009f9b0  LAB_ram_0009f9b0: ld.w 0x8[sp],lp
ram:0009f9b4  add 0xc,sp
ram:0009f9b6  jmp [lp]
*/
