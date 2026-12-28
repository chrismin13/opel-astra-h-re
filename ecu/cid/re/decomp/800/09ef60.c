// Isf_Subscribe @ ram:0009ef60  (98 bytes)

/* Messages 0xE4, 0xD8, 0xDC, 0xDD */

void Isf_Subscribe(void)

{
  uint uVar1;
  
  task_set_handler(Isf_OnMessage,3);
  subscribe_task(0xe4,3);
  subscribe_task(0xd8,3);
  subscribe_task(0xdc,3);
  subscribe_task(0xdd,3);
  uVar1 = 0;
  do {
    (&isf_state)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0009ef60  add -0x4,sp
ram:0009ef62  st.w lp,0x0[sp]
ram:0009ef66  mov 0x9efc2,r6
ram:0009ef6c  mov 0x3,r7
ram:0009ef6e  jarl 0x0003961a,lp
ram:0009ef72  movea 0xe4,r0,r6
ram:0009ef76  mov 0x3,r7
ram:0009ef78  jarl 0x00039882,lp
ram:0009ef7c  movea 0xd8,r0,r6
ram:0009ef80  mov 0x3,r7
ram:0009ef82  jarl 0x00039882,lp
ram:0009ef86  movea 0xdc,r0,r6
ram:0009ef8a  mov 0x3,r7
ram:0009ef8c  jarl 0x00039882,lp
ram:0009ef90  movea 0xdd,r0,r6
ram:0009ef94  mov 0x3,r7
ram:0009ef96  jarl 0x00039882,lp
ram:0009ef9a  mov 0x0,r10
ram:0009ef9c  LAB_ram_0009ef9c: mov r10,r16
ram:0009ef9e  shl 0x2,r16
ram:0009efa0  mov r16,r17
ram:0009efa2  mov 0x10c1aac,r14
ram:0009efa8  mov r17,r15
ram:0009efaa  add r14,r15
ram:0009efac  st.w r0,0x0[r15]
ram:0009efb0  add 0x1,r10
ram:0009efb2  zxb r10
ram:0009efb4  mov r10,r13
ram:0009efb6  cmp 0x2,r13
ram:0009efb8  bc 0x0009ef9c
ram:0009efba  ld.w 0x0[sp],lp
ram:0009efbe  add 0x4,sp
ram:0009efc0  jmp [lp]
*/
