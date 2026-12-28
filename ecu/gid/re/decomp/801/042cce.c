// FUN_ram_00042cce @ ram:00042cce  (176 bytes)

void FUN_ram_00042cce(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_ram_0002ec9e("Os ticks at SInit: %d",DAT_ram_01045708);
  uVar1 = FUN_ram_00042782();
  FUN_ram_00044c6c(uVar1);
  DAT_ram_010089c9 = 0;
  DAT_ram_010089ca = 0;
  iVar2 = FUN_ram_00042782();
  FUN_ram_0002ec9e("Initial Board temp: %d\n",(int)*(short *)(iVar2 + 0x130));
  iVar2 = FUN_ram_00042782();
  FUN_ram_0002ec9e("Initial LED temp: %d\n",(int)*(short *)(iVar2 + 0x134));
  iVar2 = FUN_ram_00042782();
  FUN_ram_0002ec9e("Initial LCD Master temp: %d\n",(int)*(short *)(iVar2 + 300));
  iVar2 = FUN_ram_00042782();
  FUN_ram_0002ec9e("Initial LCD Slave temp: %d\n",(int)*(short *)(iVar2 + 0x12e));
  iVar2 = FUN_ram_00042782();
  FUN_ram_0004787c(iVar2 + 10,1);
  return;
}


/* ---- disassembly ----
ram:00042cce  add -0x4,sp
ram:00042cd0  st.w lp,0x0[sp]
ram:00042cd4  movhi 0x104,r0,r7
ram:00042cd8  ld.w 0x5708[r7],r7
ram:00042cdc  mov 0xcc1e8,r6
ram:00042ce2  jarl 0x0002ec9e,lp
ram:00042ce6  jarl 0x00042782,lp
ram:00042cea  mov r10,r6
ram:00042cec  jarl 0x00044c6c,lp
ram:00042cf0  movhi 0x101,r0,r1
ram:00042cf4  st.b r0,-0x7637[r1]
ram:00042cf8  movhi 0x101,r0,r1
ram:00042cfc  st.b r0,-0x7636[r1]
ram:00042d00  jarl 0x00042782,lp
ram:00042d04  movea 0x12c,r10,r16
ram:00042d08  addi 0x4,r16,r17
ram:00042d0c  ld.h 0x0[r17],r10
ram:00042d10  mov r10,r7
ram:00042d12  mov 0xcc1b4,r6
ram:00042d18  jarl 0x0002ec9e,lp
ram:00042d1c  jarl 0x00042782,lp
ram:00042d20  movea 0x12c,r10,r14
ram:00042d24  addi 0x8,r14,r15
ram:00042d28  ld.h 0x0[r15],r10
ram:00042d2c  mov r10,r7
ram:00042d2e  mov 0xcc200,r6
ram:00042d34  jarl 0x0002ec9e,lp
ram:00042d38  jarl 0x00042782,lp
ram:00042d3c  ld.h 0x12c[r10],r10
ram:00042d40  mov r10,r7
ram:00042d42  mov 0xcc218,r6
ram:00042d48  jarl 0x0002ec9e,lp
ram:00042d4c  jarl 0x00042782,lp
ram:00042d50  movea 0x12c,r10,r12
ram:00042d54  addi 0x2,r12,r13
ram:00042d58  ld.h 0x0[r13],r10
ram:00042d5c  mov r10,r7
ram:00042d5e  mov 0xcc1cc,r6
ram:00042d64  jarl 0x0002ec9e,lp
ram:00042d68  jarl 0x00042782,lp
ram:00042d6c  movea 0xa,r10,r6
ram:00042d70  mov 0x1,r7
ram:00042d72  jarl 0x0004787c,lp
ram:00042d76  ld.w 0x0[sp],lp
ram:00042d7a  add 0x4,sp
ram:00042d7c  jmp [lp]
*/
