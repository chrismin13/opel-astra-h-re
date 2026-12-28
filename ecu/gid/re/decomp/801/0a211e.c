// FUN_ram_000a211e @ ram:000a211e  (116 bytes)

void FUN_ram_000a211e(int param_1)

{
  uint uVar1;
  undefined1 uStack_5;
  
  if (param_1 != 0) {
    uVar1 = FUN_ram_000a269a(0x41);
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uStack_5 = 2;
        FUN_ram_0003a3a2(0xe7,&uStack_5,1);
        FUN_ram_000a2662(0x41,0);
        FUN_ram_000a227e(0x41);
      }
      else if (uVar1 < 5) {
        uStack_5 = 2;
        FUN_ram_0003a3a2(0xdf,&uStack_5,1);
        FUN_ram_000a2662(0x41,0);
        FUN_ram_000a227e(0x41);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a211e  add -0x8,sp
ram:000a2120  st.w lp,0x4[sp]
ram:000a2124  cmp r0,r6
ram:000a2126  be 0x000a218a
ram:000a2128  movea 0x41,r0,r6
ram:000a212c  jarl 0x000a269a,lp
ram:000a2130  cmp 0x1,r10
ram:000a2132  bc 0x000a218a
ram:000a2134  be 0x000a213c
ram:000a2136  cmp 0x4,r10
ram:000a2138  bnh 0x000a2164
ram:000a213a  br 0x000a218a
ram:000a213c  LAB_ram_000a213c: mov 0x2,r17
ram:000a213e  st.b r17,0x3[sp]
ram:000a2142  movea 0xe7,r0,r6
ram:000a2146  movea 0x3,sp,r7
ram:000a214a  mov 0x1,r8
ram:000a214c  jarl 0x0003a3a2,lp
ram:000a2150  movea 0x41,r0,r6
ram:000a2154  mov 0x0,r7
ram:000a2156  jarl 0x000a2662,lp
ram:000a215a  movea 0x41,r0,r6
ram:000a215e  jarl 0x000a227e,lp
ram:000a2162  br 0x000a218a
ram:000a2164  LAB_ram_000a2164: mov 0x2,r16
ram:000a2166  st.b r16,0x3[sp]
ram:000a216a  movea 0xdf,r0,r6
ram:000a216e  movea 0x3,sp,r7
ram:000a2172  mov 0x1,r8
ram:000a2174  jarl 0x0003a3a2,lp
ram:000a2178  movea 0x41,r0,r6
ram:000a217c  mov 0x0,r7
ram:000a217e  jarl 0x000a2662,lp
ram:000a2182  movea 0x41,r0,r6
ram:000a2186  jarl 0x000a227e,lp
ram:000a218a  LAB_ram_000a218a: ld.w 0x4[sp],lp
ram:000a218e  add 0x8,sp
ram:000a2190  jmp [lp]
*/
