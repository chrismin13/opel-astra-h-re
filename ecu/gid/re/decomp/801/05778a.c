// FUN_ram_0005778a @ ram:0005778a  (14 bytes)

bool FUN_ram_0005778a(int param_1)

{
  return *(ushort *)(param_1 + 0x69e) < 0x800;
}


/* ---- disassembly ----
ram:0005778a  ld.hu 0x69e[r6],r16
ram:0005778e  addi -0x800,r16,r0
ram:00057792  setfnc r10
ram:00057796  jmp [lp]
*/
