// FUN_ram_0005466c @ ram:0005466c  (78 bytes)

bool FUN_ram_0005466c(int param_1,undefined2 param_2)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = FUN_ram_0005461a();
  if (iVar1 != 0) {
    pbVar2 = (byte *)FUN_ram_0005431c(*(undefined4 *)(param_1 + 0x14),param_2,0);
    bVar3 = (*pbVar2 & 0x80) != 0;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0005466c  add -0x10,sp
ram:0005466e  st.w lp,0xc[sp]
ram:00054672  st.w r27,0x8[sp]
ram:00054676  st.w r28,0x4[sp]
ram:0005467a  st.w r29,0x0[sp]
ram:0005467e  mov 0x0,r29
ram:00054680  mov r6,r28
ram:00054682  mov r7,r27
ram:00054684  jarl 0x0005461a,lp
ram:00054688  cmp r0,r10
ram:0005468a  be 0x000546a2
ram:0005468c  ld.w 0x14[r28],r6
ram:00054690  mov r27,r7
ram:00054692  zxh r7
ram:00054694  mov 0x0,r8
ram:00054696  jarl 0x0005431c,lp
ram:0005469a  tst1 0x7,0x0[r10]
ram:0005469e  setfne r29
ram:000546a2  LAB_ram_000546a2: mov r29,r10
ram:000546a4  ld.w 0x8[sp],r27
ram:000546a8  ld.w 0x4[sp],r28
ram:000546ac  ld.w 0x0[sp],r29
ram:000546b0  ld.w 0xc[sp],lp
ram:000546b4  addi 0x10,sp,sp
ram:000546b8  jmp [lp]
*/
