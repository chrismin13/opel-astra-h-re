// theft_021434 @ ram:000214dc  (150 bytes)

/* Theft protection, not analysed */

void theft_021434(byte param_1,int param_2)

{
  uint uVar1;
  
  (&DAT_ram_01083cb4)[DAT_ram_01083cb1] = param_1 + 1;
  DAT_ram_01083cb1 = (byte)((DAT_ram_01083cb1 + 1) % 0x41);
  for (uVar1 = 1; uVar1 <= param_1; uVar1 = uVar1 + 1 & 0xff) {
    (&DAT_ram_01083cb4)[DAT_ram_01083cb1] = *(undefined1 *)(uVar1 + param_2);
    DAT_ram_01083cb1 = (byte)((DAT_ram_01083cb1 + 1) % 0x41);
  }
  return;
}


/* ---- disassembly ----
ram:000214dc  zxb r6
ram:000214de  movhi 0x108,r0,r16
ram:000214e2  ld.bu 0x3cb1[r16],r16
ram:000214e6  mov 0x1083cb4,r15
ram:000214ec  mov r16,r17
ram:000214ee  add r15,r17
ram:000214f0  mov r6,r14
ram:000214f2  addi 0x1,r14,r13
ram:000214f6  mov r13,r12
ram:000214f8  zxb r12
ram:000214fa  st.b r12,0x0[r17]
ram:000214fe  movhi 0x108,r0,r11
ram:00021502  ld.bu 0x3cb1[r11],r11
ram:00021506  addi 0x1,r11,r10
ram:0002150a  movea 0x41,r0,r16
ram:0002150e  mov r10,r15
ram:00021510  divh r16,r15,r17
ram:00021514  mov r17,r14
ram:00021516  zxb r14
ram:00021518  movhi 0x108,r0,r1
ram:0002151c  st.b r14,0x3cb1[r1]
ram:00021520  mov 0x1,r9
ram:00021522  br 0x00021568
ram:00021524  LAB_ram_00021524: movhi 0x108,r0,r12
ram:00021528  ld.bu 0x3cb1[r12],r12
ram:0002152c  mov 0x1083cb4,r11
ram:00021532  mov r12,r13
ram:00021534  add r11,r13
ram:00021536  mov r9,r10
ram:00021538  add r7,r10
ram:0002153a  ld.bu 0x0[r10],r17
ram:0002153e  st.b r17,0x0[r13]
ram:00021542  movhi 0x108,r0,r16
ram:00021546  ld.bu 0x3cb1[r16],r16
ram:0002154a  addi 0x1,r16,r15
ram:0002154e  movea 0x41,r0,r13
ram:00021552  mov r15,r12
ram:00021554  divh r13,r12,r14
ram:00021558  mov r14,r11
ram:0002155a  zxb r11
ram:0002155c  movhi 0x108,r0,r1
ram:00021560  st.b r11,0x3cb1[r1]
ram:00021564  add 0x1,r9
ram:00021566  zxb r9
ram:00021568  LAB_ram_00021568: mov r9,r10
ram:0002156a  mov r6,r17
ram:0002156c  cmp r17,r10
ram:0002156e  bnh 0x00021524
ram:00021570  jmp [lp]
*/
