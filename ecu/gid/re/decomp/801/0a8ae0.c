// FUN_ram_000a8ae0 @ ram:000a8ae0  (246 bytes)

void FUN_ram_000a8ae0(void)

{
  byte bVar1;
  
  FUN_ram_000ad284();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7;
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:000a8ae0  add -0x4,sp
ram:000a8ae2  st.w lp,0x0[sp]
ram:000a8ae6  jarl 0x000ad284,lp
ram:000a8aea  mov 0x0,r10
ram:000a8aec  LAB_ram_000a8aec: nop
ram:000a8aee  nop
ram:000a8af0  nop
ram:000a8af2  nop
ram:000a8af4  nop
ram:000a8af6  nop
ram:000a8af8  nop
ram:000a8afa  nop
ram:000a8afc  nop
ram:000a8afe  nop
ram:000a8b00  nop
ram:000a8b02  nop
ram:000a8b04  nop
ram:000a8b06  nop
ram:000a8b08  nop
ram:000a8b0a  nop
ram:000a8b0c  nop
ram:000a8b0e  nop
ram:000a8b10  nop
ram:000a8b12  nop
ram:000a8b14  add 0x1,r10
ram:000a8b16  zxb r10
ram:000a8b18  mov r10,r17
ram:000a8b1a  cmp 0x6,r17
ram:000a8b1c  bc 0x000a8aec
ram:000a8b1e  set1 0x3,-0xbdc[r0]
ram:000a8b22  set1 0x4,-0xbdc[r0]
ram:000a8b26  mov 0x0,r10
ram:000a8b28  LAB_ram_000a8b28: nop
ram:000a8b2a  nop
ram:000a8b2c  nop
ram:000a8b2e  nop
ram:000a8b30  nop
ram:000a8b32  nop
ram:000a8b34  nop
ram:000a8b36  nop
ram:000a8b38  nop
ram:000a8b3a  nop
ram:000a8b3c  nop
ram:000a8b3e  nop
ram:000a8b40  nop
ram:000a8b42  nop
ram:000a8b44  nop
ram:000a8b46  nop
ram:000a8b48  nop
ram:000a8b4a  nop
ram:000a8b4c  nop
ram:000a8b4e  nop
ram:000a8b50  add 0x1,r10
ram:000a8b52  zxb r10
ram:000a8b54  mov r10,r16
ram:000a8b56  cmp 0x6,r16
ram:000a8b58  bc 0x000a8b28
ram:000a8b5a  clr1 0x3,-0xbdc[r0]
ram:000a8b5e  mov 0x0,r10
ram:000a8b60  LAB_ram_000a8b60: nop
ram:000a8b62  nop
ram:000a8b64  nop
ram:000a8b66  nop
ram:000a8b68  nop
ram:000a8b6a  nop
ram:000a8b6c  nop
ram:000a8b6e  nop
ram:000a8b70  nop
ram:000a8b72  nop
ram:000a8b74  nop
ram:000a8b76  nop
ram:000a8b78  nop
ram:000a8b7a  nop
ram:000a8b7c  nop
ram:000a8b7e  nop
ram:000a8b80  nop
ram:000a8b82  nop
ram:000a8b84  nop
ram:000a8b86  nop
ram:000a8b88  add 0x1,r10
ram:000a8b8a  zxb r10
ram:000a8b8c  mov r10,r15
ram:000a8b8e  cmp 0x6,r15
ram:000a8b90  bc 0x000a8b60
ram:000a8b92  clr1 0x4,-0xbdc[r0]
ram:000a8b96  mov 0x0,r10
ram:000a8b98  LAB_ram_000a8b98: nop
ram:000a8b9a  nop
ram:000a8b9c  nop
ram:000a8b9e  nop
ram:000a8ba0  nop
ram:000a8ba2  nop
ram:000a8ba4  nop
ram:000a8ba6  nop
ram:000a8ba8  nop
ram:000a8baa  nop
ram:000a8bac  nop
ram:000a8bae  nop
ram:000a8bb0  nop
ram:000a8bb2  nop
ram:000a8bb4  nop
ram:000a8bb6  nop
ram:000a8bb8  nop
ram:000a8bba  nop
ram:000a8bbc  nop
ram:000a8bbe  nop
ram:000a8bc0  add 0x1,r10
ram:000a8bc2  zxb r10
ram:000a8bc4  mov r10,r14
ram:000a8bc6  cmp 0x6,r14
ram:000a8bc8  bc 0x000a8b98
ram:000a8bca  jarl 0x000ad29a,lp
ram:000a8bce  ld.w 0x0[sp],lp
ram:000a8bd2  add 0x4,sp
ram:000a8bd4  jmp [lp]
*/
