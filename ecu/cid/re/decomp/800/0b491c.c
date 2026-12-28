// wm_remove_pid_record @ ram:000b491c  (56 bytes)

/* Removes a pointer record */

void wm_remove_pid_record(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_ram_010d4994 != (undefined4 *)0x0) {
    puVar1 = DAT_ram_010d4994;
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_1) {
        if (puVar3 == (undefined4 *)0x0) {
          DAT_ram_010d4994 = (undefined4 *)*puVar2;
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
ram:000b491c  movhi 0x10d,r0,r10
ram:000b4920  ld.w 0x4994[r10],r10
ram:000b4924  cmp r0,r10
ram:000b4926  be 0x000b4952
ram:000b4928  mov 0x0,r11
ram:000b492a  br 0x000b494e
ram:000b492c  LAB_ram_000b492c: cmp r6,r10
ram:000b492e  bne 0x000b4948
ram:000b4930  ld.w 0x0[r10],r10
ram:000b4934  cmp r0,r11
ram:000b4936  be 0x000b493e
ram:000b4938  st.w r10,0x0[r11]
ram:000b493c  br 0x000b4952
ram:000b493e  LAB_ram_000b493e: movhi 0x10d,r0,r1
ram:000b4942  st.w r10,0x4994[r1]
ram:000b4946  br 0x000b4952
ram:000b4948  LAB_ram_000b4948: mov r10,r11
ram:000b494a  ld.w 0x0[r10],r10
ram:000b494e  LAB_ram_000b494e: cmp r0,r10
ram:000b4950  bne 0x000b492c
ram:000b4952  LAB_ram_000b4952: jmp [lp]
*/
