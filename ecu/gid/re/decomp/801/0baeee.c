// FUN_ram_000baeee @ ram:000baeee  (18 bytes)

void FUN_ram_000baeee(undefined4 *param_1)

{
  *param_1 = DAT_ram_010460ac;
  DAT_ram_010460ac = param_1;
  return;
}


/* ---- disassembly ----
ram:000baeee  movhi 0x104,r0,r1
ram:000baef2  ld.w 0x60ac[r1],r17
ram:000baef6  st.w r17,0x0[r6]
ram:000baefa  st.w r6,0x60ac[r1]
ram:000baefe  jmp [lp]
*/
