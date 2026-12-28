// CMainTone_V6_Get @ ram:000901ac  (12 bytes)

/* Getter: byte (object + 4), method 6 of the class */

undefined1 CMainTone_V6_Get(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000901ac  ld.bu 0x4[r6],r17
ram:000901b0  mov r17,r11
ram:000901b2  zxb r11
ram:000901b4  mov r11,r10
ram:000901b6  jmp [lp]
*/
