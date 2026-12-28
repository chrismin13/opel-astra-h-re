// FUN_ram_000a9f3a @ ram:000a9f3a  (44 bytes)

void FUN_ram_000a9f3a(uint param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = param_2;
  bVar2 = DAT_ram_fffff201;
  if ((param_1 != 0) && (bVar1 = DAT_ram_fffff200, bVar2 = param_2, param_1 != 1)) {
    if (param_1 < 3) {
      DAT_ram_fffff202 = (ushort)param_2;
      bVar2 = DAT_ram_fffff201;
    }
    else {
      bVar2 = DAT_ram_fffff201;
      if (param_1 == 3) {
        DAT_ram_fffff202 = CONCAT11(param_2,(undefined1)DAT_ram_fffff202);
      }
    }
  }
  DAT_ram_fffff201 = bVar2;
  DAT_ram_fffff200 = bVar1;
  return;
}


/* ---- disassembly ----
ram:000a9f3a  zxb r7
ram:000a9f3c  mov r6,r10
ram:000a9f3e  cmp 0x1,r10
ram:000a9f40  bc 0x000a9f4c
ram:000a9f42  be 0x000a9f52
ram:000a9f44  cmp 0x3,r10
ram:000a9f46  bc 0x000a9f58
ram:000a9f48  be 0x000a9f60
ram:000a9f4a  br 0x000a9f64
ram:000a9f4c  LAB_ram_000a9f4c: st.b r7,-0xe00[r0]
ram:000a9f50  br 0x000a9f64
ram:000a9f52  LAB_ram_000a9f52: st.b r7,-0xdff[r0]
ram:000a9f56  br 0x000a9f64
ram:000a9f58  LAB_ram_000a9f58: mov r7,r17
ram:000a9f5a  st.h r17,-0xdfe[r0]
ram:000a9f5e  br 0x000a9f64
ram:000a9f60  LAB_ram_000a9f60: st.b r7,-0xdfd[r0]
ram:000a9f64  LAB_ram_000a9f64: jmp [lp]
*/
