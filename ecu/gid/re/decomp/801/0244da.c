// FUN_ram_000244da @ ram:000244da  (346 bytes)

void FUN_ram_000244da(byte param_1)

{
  undefined1 uStack_a;
  undefined1 local_9;
  
  FUN_ram_0002ed66(DAT_ram_01045738,4,"RemoteChanged vbus bits =  %x",param_1);
  if ((param_1 & 1) == 0) {
    uStack_a = 7;
    local_9 = 0;
    FUN_ram_0003a3a2(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 7;
    local_9 = 0;
    FUN_ram_0003a3a2(0x88,&uStack_a,2);
  }
  if ((param_1 & 2) == 0) {
    uStack_a = 3;
    local_9 = 0;
    FUN_ram_0003a3a2(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 3;
    local_9 = 0;
    FUN_ram_0003a3a2(0x88,&uStack_a,2);
  }
  if ((param_1 & 4) == 0) {
    uStack_a = 8;
    local_9 = 0;
    FUN_ram_0003a3a2(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 8;
    local_9 = 0;
    FUN_ram_0003a3a2(0x88,&uStack_a,2);
  }
  if ((param_1 & 8) == 0) {
    uStack_a = 6;
    local_9 = 0;
    FUN_ram_0003a3a2(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 6;
    local_9 = 0;
    FUN_ram_0003a3a2(0x88,&uStack_a,2);
  }
  return;
}


/* ---- disassembly ----
ram:000244da  add -0xc,sp
ram:000244dc  st.w lp,0x8[sp]
ram:000244e0  st.w r29,0x4[sp]
ram:000244e4  mov r6,r29
ram:000244e6  zxb r29
ram:000244e8  movhi 0x104,r0,r6
ram:000244ec  ld.w 0x5738[r6],r6
ram:000244f0  mov r29,r17
ram:000244f2  mov r17,r9
ram:000244f4  mov 0x4,r7
ram:000244f6  mov 0xc326c,r8
ram:000244fc  jarl 0x0002ed66,lp
ram:00024500  andi 0x1,r29,r16
ram:00024504  cmp r0,r16
ram:00024506  be 0x0002452a
ram:00024508  mov 0x7,r15
ram:0002450a  st.b r15,0x2[sp]
ram:0002450e  movea 0x2,sp,r13
ram:00024512  addi 0x1,r13,r14
ram:00024516  st.b r0,0x0[r14]
ram:0002451a  movea 0x88,r0,r6
ram:0002451e  movea 0x2,sp,r7
ram:00024522  mov 0x2,r8
ram:00024524  jarl 0x0003a3a2,lp
ram:00024528  br 0x0002454a
ram:0002452a  LAB_ram_0002452a: mov 0x7,r12
ram:0002452c  st.b r12,0x2[sp]
ram:00024530  movea 0x2,sp,r10
ram:00024534  addi 0x1,r10,r11
ram:00024538  st.b r0,0x0[r11]
ram:0002453c  movea 0x89,r0,r6
ram:00024540  movea 0x2,sp,r7
ram:00024544  mov 0x2,r8
ram:00024546  jarl 0x0003a3a2,lp
ram:0002454a  LAB_ram_0002454a: andi 0x2,r29,r17
ram:0002454e  cmp r0,r17
ram:00024550  be 0x00024574
ram:00024552  mov 0x3,r16
ram:00024554  st.b r16,0x2[sp]
ram:00024558  movea 0x2,sp,r14
ram:0002455c  addi 0x1,r14,r15
ram:00024560  st.b r0,0x0[r15]
ram:00024564  movea 0x88,r0,r6
ram:00024568  movea 0x2,sp,r7
ram:0002456c  mov 0x2,r8
ram:0002456e  jarl 0x0003a3a2,lp
ram:00024572  br 0x00024594
ram:00024574  LAB_ram_00024574: mov 0x3,r13
ram:00024576  st.b r13,0x2[sp]
ram:0002457a  movea 0x2,sp,r11
ram:0002457e  addi 0x1,r11,r12
ram:00024582  st.b r0,0x0[r12]
ram:00024586  movea 0x89,r0,r6
ram:0002458a  movea 0x2,sp,r7
ram:0002458e  mov 0x2,r8
ram:00024590  jarl 0x0003a3a2,lp
ram:00024594  LAB_ram_00024594: andi 0x4,r29,r10
ram:00024598  cmp r0,r10
ram:0002459a  be 0x000245be
ram:0002459c  mov 0x8,r17
ram:0002459e  st.b r17,0x2[sp]
ram:000245a2  movea 0x2,sp,r15
ram:000245a6  addi 0x1,r15,r16
ram:000245aa  st.b r0,0x0[r16]
ram:000245ae  movea 0x88,r0,r6
ram:000245b2  movea 0x2,sp,r7
ram:000245b6  mov 0x2,r8
ram:000245b8  jarl 0x0003a3a2,lp
ram:000245bc  br 0x000245de
ram:000245be  LAB_ram_000245be: mov 0x8,r14
ram:000245c0  st.b r14,0x2[sp]
ram:000245c4  movea 0x2,sp,r12
ram:000245c8  addi 0x1,r12,r13
ram:000245cc  st.b r0,0x0[r13]
ram:000245d0  movea 0x89,r0,r6
ram:000245d4  movea 0x2,sp,r7
ram:000245d8  mov 0x2,r8
ram:000245da  jarl 0x0003a3a2,lp
ram:000245de  LAB_ram_000245de: andi 0x8,r29,r11
ram:000245e2  cmp r0,r11
ram:000245e4  be 0x00024608
ram:000245e6  mov 0x6,r10
ram:000245e8  st.b r10,0x2[sp]
ram:000245ec  movea 0x2,sp,r16
ram:000245f0  addi 0x1,r16,r17
ram:000245f4  st.b r0,0x0[r17]
ram:000245f8  movea 0x88,r0,r6
ram:000245fc  movea 0x2,sp,r7
ram:00024600  mov 0x2,r8
ram:00024602  jarl 0x0003a3a2,lp
ram:00024606  br 0x00024628
ram:00024608  LAB_ram_00024608: mov 0x6,r15
ram:0002460a  st.b r15,0x2[sp]
ram:0002460e  movea 0x2,sp,r13
ram:00024612  addi 0x1,r13,r14
ram:00024616  st.b r0,0x0[r14]
ram:0002461a  movea 0x89,r0,r6
ram:0002461e  movea 0x2,sp,r7
ram:00024622  mov 0x2,r8
ram:00024624  jarl 0x0003a3a2,lp
ram:00024628  LAB_ram_00024628: ld.w 0x8[sp],lp
ram:0002462c  ld.w 0x4[sp],r29
ram:00024630  add 0xc,sp
ram:00024632  jmp [lp]
*/
