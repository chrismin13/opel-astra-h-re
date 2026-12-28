// ms_bus_off @ ram:000144a2  (108 bytes)

/* MS-CAN bus-off: pause of level x 100 ms; level 0x1044DF5 goes 0,1,2,4 ... 0x40, so at most 6.4 s
    */

void ms_bus_off(void)

{
  DAT_ram_010d3fc0 = DAT_ram_010d3fc0 & 0xfc | 2;
  if (nm_bus_state != 0) {
    DAT_ram_01083920 = (ushort)nm_busoff_level * 10;
    nm_bus_state = 3;
    nm_on_bus_off();
    can_init_after_busoff(0,0);
    can_offline(0);
    nm_event_bus();
  }
  return;
}


/* ---- disassembly ----
ram:000144a2  add -0x4,sp
ram:000144a4  st.w lp,0x0[sp]
ram:000144a8  movhi 0x10d,r0,r17
ram:000144ac  ld.b 0x3fc0[r17],r17
ram:000144b0  movea 0xfc,r0,r18
ram:000144b4  and r18,r17
ram:000144b6  ori 0x2,r17,r17
ram:000144ba  movhi 0x10d,r0,r1
ram:000144be  st.b r17,0x3fc0[r1]
ram:000144c2  movhi 0x108,r0,r15
ram:000144c6  ld.w 0x391c[r15],r15
ram:000144ca  cmp r0,r15
ram:000144cc  be 0x00014506
ram:000144ce  movhi 0x10d,r0,r13
ram:000144d2  ld.bu 0x3fc1[r13],r13
ram:000144d6  mulhi 0xa,r13,r14
ram:000144da  mov r14,r12
ram:000144dc  sxh r12
ram:000144de  movhi 0x108,r0,r1
ram:000144e2  st.h r12,0x3920[r1]
ram:000144e6  mov 0x3,r11
ram:000144e8  movhi 0x108,r0,r1
ram:000144ec  st.w r11,0x391c[r1]
ram:000144f0  jarl 0x0000a204,lp
ram:000144f4  mov 0x0,r6
ram:000144f6  mov 0x0,r7
ram:000144f8  jarl 0x0000c7fc,lp
ram:000144fc  mov 0x0,r6
ram:000144fe  jarl 0x0000c26a,lp
ram:00014502  jarl 0x00013e92,lp
ram:00014506  LAB_ram_00014506: ld.w 0x0[sp],lp
ram:0001450a  add 0x4,sp
ram:0001450c  jmp [lp]
*/
