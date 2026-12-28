// wm_remove_pid_record @ ram:000b57cc  (56 bytes)

/* Removes a pointer record */

void wm_remove_pid_record(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_ram_010d52bc != (undefined4 *)0x0) {
    puVar1 = DAT_ram_010d52bc;
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_1) {
        if (puVar3 == (undefined4 *)0x0) {
          DAT_ram_010d52bc = (undefined4 *)*puVar2;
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
ram:000b57cc  movhi 0x10d,r0,r10
ram:000b57d0  ld.w 0x52bc[r10],r10
ram:000b57d4  cmp r0,r10
ram:000b57d6  be 0x000b5802
ram:000b57d8  mov 0x0,r11
ram:000b57da  br 0x000b57fe
ram:000b57dc  LAB_ram_000b57dc: cmp r6,r10
ram:000b57de  bne 0x000b57f8
ram:000b57e0  ld.w 0x0[r10],r10
ram:000b57e4  cmp r0,r11
ram:000b57e6  be 0x000b57ee
ram:000b57e8  st.w r10,0x0[r11]
ram:000b57ec  br 0x000b5802
ram:000b57ee  LAB_ram_000b57ee: movhi 0x10d,r0,r1
ram:000b57f2  st.w r10,0x52bc[r1]
ram:000b57f6  br 0x000b5802
ram:000b57f8  LAB_ram_000b57f8: mov r10,r11
ram:000b57fa  ld.w 0x0[r10],r10
ram:000b57fe  LAB_ram_000b57fe: cmp r0,r10
ram:000b5800  bne 0x000b57dc
ram:000b5802  LAB_ram_000b5802: jmp [lp]
*/
