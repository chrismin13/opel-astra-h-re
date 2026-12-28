// Isf_Subscribe @ ram:0009fe12  (98 bytes)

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
ram:0009fe12  add -0x4,sp
ram:0009fe14  st.w lp,0x0[sp]
ram:0009fe18  mov 0x9fe74,r6
ram:0009fe1e  mov 0x3,r7
ram:0009fe20  jarl 0x00039638,lp
ram:0009fe24  movea 0xe4,r0,r6
ram:0009fe28  mov 0x3,r7
ram:0009fe2a  jarl 0x000398a0,lp
ram:0009fe2e  movea 0xd8,r0,r6
ram:0009fe32  mov 0x3,r7
ram:0009fe34  jarl 0x000398a0,lp
ram:0009fe38  movea 0xdc,r0,r6
ram:0009fe3c  mov 0x3,r7
ram:0009fe3e  jarl 0x000398a0,lp
ram:0009fe42  movea 0xdd,r0,r6
ram:0009fe46  mov 0x3,r7
ram:0009fe48  jarl 0x000398a0,lp
ram:0009fe4c  mov 0x0,r10
ram:0009fe4e  LAB_ram_0009fe4e: mov r10,r16
ram:0009fe50  shl 0x2,r16
ram:0009fe52  mov r16,r17
ram:0009fe54  mov 0x10c23d4,r14
ram:0009fe5a  mov r17,r15
ram:0009fe5c  add r14,r15
ram:0009fe5e  st.w r0,0x0[r15]
ram:0009fe62  add 0x1,r10
ram:0009fe64  zxb r10
ram:0009fe66  mov r10,r13
ram:0009fe68  cmp 0x2,r13
ram:0009fe6a  bc 0x0009fe4e
ram:0009fe6c  ld.w 0x0[sp],lp
ram:0009fe70  add 0x4,sp
ram:0009fe72  jmp [lp]
*/
