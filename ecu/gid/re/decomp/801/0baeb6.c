// FUN_ram_000baeb6 @ ram:000baeb6  (56 bytes)

void FUN_ram_000baeb6(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_ram_010460ac != (undefined4 *)0x0) {
    puVar1 = DAT_ram_010460ac;
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_1) {
        if (puVar3 == (undefined4 *)0x0) {
          DAT_ram_010460ac = (undefined4 *)*puVar2;
          return;
        }
        *puVar3 = *puVar2;
        return;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000baeb6  movhi 0x104,r0,r10
ram:000baeba  ld.w 0x60ac[r10],r10
ram:000baebe  cmp r0,r10
ram:000baec0  be 0x000baeec
ram:000baec2  mov 0x0,r11
ram:000baec4  br 0x000baee8
ram:000baec6  LAB_ram_000baec6: cmp r6,r10
ram:000baec8  bne 0x000baee2
ram:000baeca  ld.w 0x0[r10],r10
ram:000baece  cmp r0,r11
ram:000baed0  be 0x000baed8
ram:000baed2  st.w r10,0x0[r11]
ram:000baed6  br 0x000baeec
ram:000baed8  LAB_ram_000baed8: movhi 0x104,r0,r1
ram:000baedc  st.w r10,0x60ac[r1]
ram:000baee0  br 0x000baeec
ram:000baee2  LAB_ram_000baee2: mov r10,r11
ram:000baee4  ld.w 0x0[r10],r10
ram:000baee8  LAB_ram_000baee8: cmp r0,r10
ram:000baeea  bne 0x000baec6
ram:000baeec  LAB_ram_000baeec: jmp [lp]
*/
