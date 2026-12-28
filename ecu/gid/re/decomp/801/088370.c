// FUN_ram_00088370 @ ram:00088370  (212 bytes)

void FUN_ram_00088370(uint param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x5b) {
    if (param_1 == 0x19) {
      uVar2 = FUN_ram_00088460();
      FUN_ram_0008a5de(uVar2);
      uVar2 = FUN_ram_00088460();
      FUN_ram_0008a3d2(uVar2);
      FUN_ram_0003a7de(0x19,500,8);
    }
    else if (param_1 == 0x3b) {
      uVar2 = FUN_ram_00088460();
      FUN_ram_0008ab5c(uVar2,param_2,param_3);
    }
  }
  else if (param_1 == 0x5b) {
    uVar2 = FUN_ram_00088460();
    FUN_ram_000917ce(uVar2,0x4e,param_2,param_3);
  }
  else if (param_1 == 0x70) {
    uVar2 = FUN_ram_00088460();
    FUN_ram_000917ce(uVar2,0x70,param_2,param_3);
  }
  else if (param_1 == 0x105) {
    iVar1 = FUN_ram_00088460();
    **(undefined1 **)(iVar1 + 0xa00) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00088370  add -0xc,sp
ram:00088372  st.w lp,0x8[sp]
ram:00088376  st.w r28,0x4[sp]
ram:0008837a  st.w r29,0x0[sp]
ram:0008837e  mov r7,r28
ram:00088380  mov r8,r29
ram:00088382  zxb r29
ram:00088384  mov r6,r10
ram:00088386  movea 0x5b,r0,r18
ram:0008838a  cmp r18,r10
ram:0008838c  bnc 0x000883a6
ram:0008838e  movea 0x19,r0,r18
ram:00088392  cmp r18,r10
ram:00088394  be 0x000883c0
ram:00088396  movea 0x3b,r0,r18
ram:0008839a  cmp r18,r10
ram:0008839c  be 0x00088424
ram:0008839e  movea 0x4a,r0,r18
ram:000883a2  cmp r18,r10
ram:000883a4  br 0x00088434
ram:000883a6  LAB_ram_000883a6: movea 0x5b,r0,r18
ram:000883aa  cmp r18,r10
ram:000883ac  be 0x000883e4
ram:000883ae  movea 0x70,r0,r18
ram:000883b2  cmp r18,r10
ram:000883b4  be 0x000883fc
ram:000883b6  movea 0x105,r0,r18
ram:000883ba  cmp r18,r10
ram:000883bc  be 0x00088414
ram:000883be  br 0x00088434
ram:000883c0  LAB_ram_000883c0: jarl 0x00088460,lp
ram:000883c4  mov r10,r6
ram:000883c6  jarl 0x0008a5de,lp
ram:000883ca  jarl 0x00088460,lp
ram:000883ce  mov r10,r6
ram:000883d0  jarl 0x0008a3d2,lp
ram:000883d4  movea 0x19,r0,r6
ram:000883d8  movea 0x1f4,r0,r7
ram:000883dc  mov 0x8,r8
ram:000883de  jarl 0x0003a7de,lp
ram:000883e2  br 0x00088434
ram:000883e4  LAB_ram_000883e4: jarl 0x00088460,lp
ram:000883e8  mov r10,r6
ram:000883ea  mov r28,r8
ram:000883ec  mov r29,r17
ram:000883ee  mov r17,r16
ram:000883f0  mov r16,r9
ram:000883f2  movea 0x4e,r0,r7
ram:000883f6  jarl 0x000917ce,lp
ram:000883fa  br 0x00088434
ram:000883fc  LAB_ram_000883fc: jarl 0x00088460,lp
ram:00088400  mov r10,r6
ram:00088402  mov r28,r8
ram:00088404  mov r29,r15
ram:00088406  mov r15,r14
ram:00088408  mov r14,r9
ram:0008840a  movea 0x70,r0,r7
ram:0008840e  jarl 0x000917ce,lp
ram:00088412  br 0x00088434
ram:00088414  LAB_ram_00088414: jarl 0x00088460,lp
ram:00088418  ld.w 0xa00[r10],r13
ram:0008841c  mov 0x1,r12
ram:0008841e  st.b r12,0x0[r13]
ram:00088422  br 0x00088434
ram:00088424  LAB_ram_00088424: jarl 0x00088460,lp
ram:00088428  mov r10,r6
ram:0008842a  mov r28,r7
ram:0008842c  mov r29,r11
ram:0008842e  mov r11,r8
ram:00088430  jarl 0x0008ab5c,lp
ram:00088434  LAB_ram_00088434: ld.w 0x8[sp],lp
ram:00088438  ld.w 0x0[sp],r29
ram:0008843c  ld.w 0x4[sp],r28
ram:00088440  add 0xc,sp
ram:00088442  jmp [lp]
*/
