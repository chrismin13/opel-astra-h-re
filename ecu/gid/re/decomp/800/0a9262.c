// FUN_ram_000a9262 @ ram:000a9262  (150 bytes)

undefined4 FUN_ram_000a9262(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01044de0;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027dc == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_01041988))) {
    DAT_ram_01041988 = DAT_ram_01044de0;
    DAT_ram_010027dc = &DAT_ram_010714e4;
    iVar1 = FUN_ram_00023edc(8);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(0), iVar1 != 1)) {
      DAT_ram_010027dc = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:000a9262  add -0xc,sp
ram:000a9264  st.w lp,0x8[sp]
ram:000a9268  st.w r28,0x4[sp]
ram:000a926c  st.w r29,0x0[sp]
ram:000a9270  mov 0x0,r29
ram:000a9272  movhi 0x104,r0,r28
ram:000a9276  ld.w 0x4de0[r28],r28
ram:000a927a  jarl 0x0000a558,lp
ram:000a927e  movhi 0x100,r0,r17
ram:000a9282  ld.w 0x27dc[r17],r17
ram:000a9286  cmp r0,r17
ram:000a9288  be 0x000a929c
ram:000a928a  movhi 0x104,r0,r15
ram:000a928e  ld.w 0x1988[r15],r15
ram:000a9292  mov r28,r16
ram:000a9294  sub r15,r16
ram:000a9296  addi -0x3e9,r16,r0
ram:000a929a  bnc 0x000a92dc
ram:000a929c  LAB_ram_000a929c: movhi 0x104,r0,r14
ram:000a92a0  ld.w 0x4de0[r14],r14
ram:000a92a4  movhi 0x104,r0,r1
ram:000a92a8  st.w r14,0x1988[r1]
ram:000a92ac  mov 0x10714e4,r13
ram:000a92b2  movhi 0x100,r0,r1
ram:000a92b6  st.w r13,0x27dc[r1]
ram:000a92ba  mov 0x8,r6
ram:000a92bc  jarl 0x00023edc,lp
ram:000a92c0  cmp r0,r10
ram:000a92c2  be 0x000a92d2
ram:000a92c4  mov 0x0,r6
ram:000a92c6  jarl 0x0000afe6,lp
ram:000a92ca  cmp 0x1,r10
ram:000a92cc  bne 0x000a92d2
ram:000a92ce  mov 0x1,r29
ram:000a92d0  br 0x000a92dc
ram:000a92d2  LAB_ram_000a92d2: movhi 0x100,r0,r1
ram:000a92d6  st.w r0,0x27dc[r1]
ram:000a92da  mov 0x0,r29
ram:000a92dc  LAB_ram_000a92dc: jarl 0x0000a526,lp
ram:000a92e0  mov r29,r12
ram:000a92e2  mov r12,r11
ram:000a92e4  zxb r11
ram:000a92e6  mov r11,r10
ram:000a92e8  ld.w 0x8[sp],lp
ram:000a92ec  ld.w 0x0[sp],r29
ram:000a92f0  ld.w 0x4[sp],r28
ram:000a92f4  add 0xc,sp
ram:000a92f6  jmp [lp]
*/
