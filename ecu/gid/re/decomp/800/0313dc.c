// FUN_ram_000313dc @ ram:000313dc  (266 bytes)

bool FUN_ram_000313dc(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SW version info: ver\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4034);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"SW version information");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,&DAT_ram_000c4030);
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    shell_print("SW information: \r\n");
    uVar2 = FUN_ram_0002f10c();
    FUN_ram_000bcaae(uVar2,"\tSW freeze date:\t\t%s\n","10.11.2006");
    shell_print(uVar2);
    FUN_ram_000bcaae(uVar2,"\tSW version nbr:\t\t0x%x\n",0x38);
    shell_print(uVar2);
    FUN_ram_000bcaae(uVar2,"\tSW content nbr:\t\t%s\n","8.0.0/-----");
    shell_print(uVar2);
    FUN_ram_000bcaae(uVar2,"\tSW compatibility nbr:\t%s\n","4.2/6.0/-.-");
    shell_print(uVar2);
    FUN_ram_000bcaae(uVar2,"\tSW ver. label:\t\t%s\n","3333333333333333333333333");
    shell_print(uVar2);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:000313dc  add -0x8,sp
ram:000313de  st.w lp,0x4[sp]
ram:000313e2  st.w r29,0x0[sp]
ram:000313e6  mov r7,r12
ram:000313e8  mov 0x0,r11
ram:000313ea  mov r6,r10
ram:000313ec  cmp 0x3,r10
ram:000313ee  bnc 0x000313fa
ram:000313f0  cmp r0,r10
ram:000313f2  be 0x0003143c
ram:000313f4  cmp 0x2,r10
ram:000313f6  be 0x0003142c
ram:000313f8  br 0x000314d2
ram:000313fa  LAB_ram_000313fa: cmp 0x4,r10
ram:000313fc  bc 0x00031406
ram:000313fe  be 0x00031416
ram:00031400  cmp 0x5,r10
ram:00031402  be 0x0003144a
ram:00031404  br 0x000314d2
ram:00031406  LAB_ram_00031406: mov r12,r6
ram:00031408  mov 0xc40b4,r7
ram:0003140e  jarl 0x000bd5f2,lp
ram:00031412  mov 0x1,r11
ram:00031414  br 0x000314d2
ram:00031416  LAB_ram_00031416: mov r12,r6
ram:00031418  mov 0xc4030,r7
ram:0003141e  jarl 0x000bd606,lp
ram:00031422  mov r10,r11
ram:00031424  cmp r0,r11
ram:00031426  setfe r11
ram:0003142a  br 0x000314d2
ram:0003142c  LAB_ram_0003142c: mov r12,r6
ram:0003142e  mov 0xc4034,r7
ram:00031434  jarl 0x000bd5f2,lp
ram:00031438  mov 0x1,r11
ram:0003143a  br 0x000314d2
ram:0003143c  LAB_ram_0003143c: mov 0xc40cc,r6
ram:00031442  jarl 0x0002f284,lp
ram:00031446  mov 0x1,r11
ram:00031448  br 0x000314d2
ram:0003144a  LAB_ram_0003144a: mov 0xc40e4,r6
ram:00031450  jarl 0x0002f284,lp
ram:00031454  jarl 0x0002f10c,lp
ram:00031458  mov r10,r29
ram:0003145a  mov r29,r6
ram:0003145c  mov 0xc4068,r7
ram:00031462  mov 0xc40f8,r8
ram:00031468  jarl 0x000bcaae,lp
ram:0003146c  mov r29,r6
ram:0003146e  jarl 0x0002f284,lp
ram:00031472  mov r29,r6
ram:00031474  mov 0xc4038,r7
ram:0003147a  movea 0x38,r0,r8
ram:0003147e  jarl 0x000bcaae,lp
ram:00031482  mov r29,r6
ram:00031484  jarl 0x0002f284,lp
ram:00031488  mov r29,r6
ram:0003148a  mov 0xc4080,r7
ram:00031490  mov 0xc4050,r8
ram:00031496  jarl 0x000bcaae,lp
ram:0003149a  mov r29,r6
ram:0003149c  jarl 0x0002f284,lp
ram:000314a0  mov r29,r6
ram:000314a2  mov 0xc4104,r7
ram:000314a8  mov 0xc405c,r8
ram:000314ae  jarl 0x000bcaae,lp
ram:000314b2  mov r29,r6
ram:000314b4  jarl 0x0002f284,lp
ram:000314b8  mov r29,r6
ram:000314ba  mov 0xc4120,r7
ram:000314c0  mov 0xc4098,r8
ram:000314c6  jarl 0x000bcaae,lp
ram:000314ca  mov r29,r6
ram:000314cc  jarl 0x0002f284,lp
ram:000314d0  mov 0x1,r11
ram:000314d2  LAB_ram_000314d2: mov r11,r17
ram:000314d4  mov r17,r11
ram:000314d6  zxb r11
ram:000314d8  mov r11,r10
ram:000314da  ld.w 0x4[sp],lp
ram:000314de  ld.w 0x0[sp],r29
ram:000314e2  add 0x8,sp
ram:000314e4  jmp [lp]
*/
