// FUN_ram_00024068 @ ram:00024068  (72 bytes)

void FUN_ram_00024068(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a723a(), iVar1 == 0)) {
    uStack_5 = 0;
    DAT_ram_fffff400 = DAT_ram_fffff400 | 0x30;
    FUN_ram_0003a638(0x99,&uStack_5,1);
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS Transceiver Normal Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00024068  add -0x8,sp
ram:0002406a  st.w lp,0x4[sp]
ram:0002406e  cmp 0x1,r6
ram:00024070  bne 0x000240a8
ram:00024072  jarl 0x000a723a,lp
ram:00024076  cmp r0,r10
ram:00024078  bne 0x000240a8
ram:0002407a  st.b r0,0x3[sp]
ram:0002407e  set1 0x5,-0xc00[r0]
ram:00024082  set1 0x4,-0xc00[r0]
ram:00024086  movea 0x99,r0,r6
ram:0002408a  movea 0x3,sp,r7
ram:0002408e  mov 0x1,r8
ram:00024090  jarl 0x0003a638,lp
ram:00024094  movhi 0x104,r0,r6
ram:00024098  ld.w 0x4e10[r6],r6
ram:0002409c  mov 0x4,r7
ram:0002409e  mov 0xc21e0,r8
ram:000240a4  jarl 0x0002f008,lp
ram:000240a8  LAB_ram_000240a8: ld.w 0x4[sp],lp
ram:000240ac  add 0x8,sp
ram:000240ae  jmp [lp]
*/
