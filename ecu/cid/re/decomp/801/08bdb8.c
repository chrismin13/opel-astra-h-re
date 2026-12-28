// CWodList_AddRow @ ram:0008bdb8  (42 bytes)

/* One more row, up to 25 */

bool CWodList_AddRow(int param_1)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x110) < 0x19;
  if (bVar1) {
    *(char *)(param_1 + 0x110) = *(char *)(param_1 + 0x110) + '\x01';
    *(undefined1 *)(param_1 + 0x3661) = 1;
    *(undefined1 *)(param_1 + 0x3663) = 1;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008bdb8  ld.bu 0x110[r6],r17
ram:0008bdbc  addi -0x19,r17,r0
ram:0008bdc0  bc 0x0008bddc
ram:0008bdc2  ld.bu 0x110[r6],r16
ram:0008bdc6  add 0x1,r16
ram:0008bdc8  st.b r16,0x110[r6]
ram:0008bdcc  mov 0x1,r15
ram:0008bdce  st.b r15,0x3661[r6]
ram:0008bdd2  mov 0x1,r14
ram:0008bdd4  st.b r14,0x3663[r6]
ram:0008bdd8  mov 0x1,r11
ram:0008bdda  br 0x0008bdde
ram:0008bddc  LAB_ram_0008bddc: mov 0x0,r11
ram:0008bdde  LAB_ram_0008bdde: mov r11,r10
ram:0008bde0  jmp [lp]
*/
