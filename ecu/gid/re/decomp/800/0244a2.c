// FUN_ram_000244a2 @ ram:000244a2  (346 bytes)

void FUN_ram_000244a2(byte param_1)

{
  undefined1 uStack_a;
  undefined1 local_9;
  
  FUN_ram_0002f008(DAT_ram_01044e10,4,"RemoteChanged vbus bits =  %x",param_1);
  if ((param_1 & 1) == 0) {
    uStack_a = 7;
    local_9 = 0;
    FUN_ram_0003a638(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 7;
    local_9 = 0;
    FUN_ram_0003a638(0x88,&uStack_a,2);
  }
  if ((param_1 & 2) == 0) {
    uStack_a = 3;
    local_9 = 0;
    FUN_ram_0003a638(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 3;
    local_9 = 0;
    FUN_ram_0003a638(0x88,&uStack_a,2);
  }
  if ((param_1 & 4) == 0) {
    uStack_a = 8;
    local_9 = 0;
    FUN_ram_0003a638(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 8;
    local_9 = 0;
    FUN_ram_0003a638(0x88,&uStack_a,2);
  }
  if ((param_1 & 8) == 0) {
    uStack_a = 6;
    local_9 = 0;
    FUN_ram_0003a638(0x89,&uStack_a,2);
  }
  else {
    uStack_a = 6;
    local_9 = 0;
    FUN_ram_0003a638(0x88,&uStack_a,2);
  }
  return;
}


/* ---- disassembly ----
ram:000244a2  add -0xc,sp
ram:000244a4  st.w lp,0x8[sp]
ram:000244a8  st.w r29,0x4[sp]
ram:000244ac  mov r6,r29
ram:000244ae  zxb r29
ram:000244b0  movhi 0x104,r0,r6
ram:000244b4  ld.w 0x4e10[r6],r6
ram:000244b8  mov r29,r17
ram:000244ba  mov r17,r9
ram:000244bc  mov 0x4,r7
ram:000244be  mov 0xc2390,r8
ram:000244c4  jarl 0x0002f008,lp
ram:000244c8  andi 0x1,r29,r16
ram:000244cc  cmp r0,r16
ram:000244ce  be 0x000244f2
ram:000244d0  mov 0x7,r15
ram:000244d2  st.b r15,0x2[sp]
ram:000244d6  movea 0x2,sp,r13
ram:000244da  addi 0x1,r13,r14
ram:000244de  st.b r0,0x0[r14]
ram:000244e2  movea 0x88,r0,r6
ram:000244e6  movea 0x2,sp,r7
ram:000244ea  mov 0x2,r8
ram:000244ec  jarl 0x0003a638,lp
ram:000244f0  br 0x00024512
ram:000244f2  LAB_ram_000244f2: mov 0x7,r12
ram:000244f4  st.b r12,0x2[sp]
ram:000244f8  movea 0x2,sp,r10
ram:000244fc  addi 0x1,r10,r11
ram:00024500  st.b r0,0x0[r11]
ram:00024504  movea 0x89,r0,r6
ram:00024508  movea 0x2,sp,r7
ram:0002450c  mov 0x2,r8
ram:0002450e  jarl 0x0003a638,lp
ram:00024512  LAB_ram_00024512: andi 0x2,r29,r17
ram:00024516  cmp r0,r17
ram:00024518  be 0x0002453c
ram:0002451a  mov 0x3,r16
ram:0002451c  st.b r16,0x2[sp]
ram:00024520  movea 0x2,sp,r14
ram:00024524  addi 0x1,r14,r15
ram:00024528  st.b r0,0x0[r15]
ram:0002452c  movea 0x88,r0,r6
ram:00024530  movea 0x2,sp,r7
ram:00024534  mov 0x2,r8
ram:00024536  jarl 0x0003a638,lp
ram:0002453a  br 0x0002455c
ram:0002453c  LAB_ram_0002453c: mov 0x3,r13
ram:0002453e  st.b r13,0x2[sp]
ram:00024542  movea 0x2,sp,r11
ram:00024546  addi 0x1,r11,r12
ram:0002454a  st.b r0,0x0[r12]
ram:0002454e  movea 0x89,r0,r6
ram:00024552  movea 0x2,sp,r7
ram:00024556  mov 0x2,r8
ram:00024558  jarl 0x0003a638,lp
ram:0002455c  LAB_ram_0002455c: andi 0x4,r29,r10
ram:00024560  cmp r0,r10
ram:00024562  be 0x00024586
ram:00024564  mov 0x8,r17
ram:00024566  st.b r17,0x2[sp]
ram:0002456a  movea 0x2,sp,r15
ram:0002456e  addi 0x1,r15,r16
ram:00024572  st.b r0,0x0[r16]
ram:00024576  movea 0x88,r0,r6
ram:0002457a  movea 0x2,sp,r7
ram:0002457e  mov 0x2,r8
ram:00024580  jarl 0x0003a638,lp
ram:00024584  br 0x000245a6
ram:00024586  LAB_ram_00024586: mov 0x8,r14
ram:00024588  st.b r14,0x2[sp]
ram:0002458c  movea 0x2,sp,r12
ram:00024590  addi 0x1,r12,r13
ram:00024594  st.b r0,0x0[r13]
ram:00024598  movea 0x89,r0,r6
ram:0002459c  movea 0x2,sp,r7
ram:000245a0  mov 0x2,r8
ram:000245a2  jarl 0x0003a638,lp
ram:000245a6  LAB_ram_000245a6: andi 0x8,r29,r11
ram:000245aa  cmp r0,r11
ram:000245ac  be 0x000245d0
ram:000245ae  mov 0x6,r10
ram:000245b0  st.b r10,0x2[sp]
ram:000245b4  movea 0x2,sp,r16
ram:000245b8  addi 0x1,r16,r17
ram:000245bc  st.b r0,0x0[r17]
ram:000245c0  movea 0x88,r0,r6
ram:000245c4  movea 0x2,sp,r7
ram:000245c8  mov 0x2,r8
ram:000245ca  jarl 0x0003a638,lp
ram:000245ce  br 0x000245f0
ram:000245d0  LAB_ram_000245d0: mov 0x6,r15
ram:000245d2  st.b r15,0x2[sp]
ram:000245d6  movea 0x2,sp,r13
ram:000245da  addi 0x1,r13,r14
ram:000245de  st.b r0,0x0[r14]
ram:000245e2  movea 0x89,r0,r6
ram:000245e6  movea 0x2,sp,r7
ram:000245ea  mov 0x2,r8
ram:000245ec  jarl 0x0003a638,lp
ram:000245f0  LAB_ram_000245f0: ld.w 0x8[sp],lp
ram:000245f4  ld.w 0x4[sp],r29
ram:000245f8  add 0xc,sp
ram:000245fa  jmp [lp]
*/
