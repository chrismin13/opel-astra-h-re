// FUN_ram_0000964c @ ram:0000964c  (82 bytes)

void FUN_ram_0000964c(void)

{
  int iVar1;
  
  do {
    FUN_ram_000ac520();
    iVar1 = FUN_ram_0000969e();
    if (iVar1 == 0) {
      if (0xfe488bff < DAT_ram_01045708) {
        FUN_ram_000ad2b6(1);
      }
    }
    else {
      FUN_ram_0000897e(iVar1);
      FUN_ram_000ad2b6(0);
    }
    FUN_ram_0000897c();
    FUN_ram_000ac452();
    FUN_ram_000ad276();
    FUN_ram_000ad28a();
    FUN_ram_000096d4();
    FUN_ram_00008a18();
  } while( true );
}


/* ---- disassembly ----
ram:0000964c  add -0x4,sp
ram:0000964e  st.w lp,0x0[sp]
ram:00009652  LAB_ram_00009652: jarl 0x000ac520,lp
ram:00009656  jarl 0x0000969e,lp
ram:0000965a  cmp r0,r10
ram:0000965c  be 0x0000966c
ram:0000965e  mov r10,r6
ram:00009660  jarl 0x0000897e,lp
ram:00009664  mov 0x0,r6
ram:00009666  jarl 0x000ad2b6,lp
ram:0000966a  br 0x00009684
ram:0000966c  LAB_ram_0000966c: mov 0xfe488bff,r17
ram:00009672  movhi 0x104,r0,r16
ram:00009676  ld.w 0x5708[r16],r16
ram:0000967a  cmp r17,r16
ram:0000967c  bnh 0x00009684
ram:0000967e  mov 0x1,r6
ram:00009680  jarl 0x000ad2b6,lp
ram:00009684  LAB_ram_00009684: jarl 0x0000897c,lp
ram:00009688  jarl 0x000ac452,lp
ram:0000968c  jarl 0x000ad276,lp
ram:00009690  jarl 0x000ad28a,lp
ram:00009694  jarl 0x000096d4,lp
ram:00009698  jarl 0x00008a18,lp
ram:0000969c  br 0x00009652
*/
