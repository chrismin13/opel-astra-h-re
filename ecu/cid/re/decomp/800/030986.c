// shell_cmd_version @ ram:00030986  (266 bytes)

/* Command ver: freeze date, version numbers */

bool shell_cmd_version(uint param_1,undefined4 param_2)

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
      strcpy(param_2,&DAT_ram_000be57c);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SW version information");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,&PTR_DAT_ram_00726576_ram_000be578);
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    shell_print("SW information: \r\n");
    uVar2 = shell_get_print_buffer();
    sprintf(uVar2,"\tSW freeze date:\t\t%s\n","10.11.2006");
    shell_print(uVar2);
    sprintf(uVar2,"\tSW version nbr:\t\t0x%x\n",0x38);
    shell_print(uVar2);
    sprintf(uVar2,"\tSW content nbr:\t\t%s\n","8.0.0/-----");
    shell_print(uVar2);
    sprintf(uVar2,"\tSW compatibility nbr:\t%s\n","4.2/6.0/-.-");
    shell_print(uVar2);
    sprintf(uVar2,"\tSW ver. label:\t\t%s\n","3333333333333333333333333");
    shell_print(uVar2);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00030986  add -0x8,sp
ram:00030988  st.w lp,0x4[sp]
ram:0003098c  st.w r29,0x0[sp]
ram:00030990  mov r7,r12
ram:00030992  mov 0x0,r11
ram:00030994  mov r6,r10
ram:00030996  cmp 0x3,r10
ram:00030998  bnc 0x000309a4
ram:0003099a  cmp r0,r10
ram:0003099c  be 0x000309e6
ram:0003099e  cmp 0x2,r10
ram:000309a0  be 0x000309d6
ram:000309a2  br 0x00030a7c
ram:000309a4  LAB_ram_000309a4: cmp 0x4,r10
ram:000309a6  bc 0x000309b0
ram:000309a8  be 0x000309c0
ram:000309aa  cmp 0x5,r10
ram:000309ac  be 0x000309f4
ram:000309ae  br 0x00030a7c
ram:000309b0  LAB_ram_000309b0: mov r12,r6
ram:000309b2  mov 0xbe5fc,r7
ram:000309b8  jarl 0x000b8076,lp
ram:000309bc  mov 0x1,r11
ram:000309be  br 0x00030a7c
ram:000309c0  LAB_ram_000309c0: mov r12,r6
ram:000309c2  mov 0xbe578,r7
ram:000309c8  jarl 0x000b808a,lp
ram:000309cc  mov r10,r11
ram:000309ce  cmp r0,r11
ram:000309d0  setfe r11
ram:000309d4  br 0x00030a7c
ram:000309d6  LAB_ram_000309d6: mov r12,r6
ram:000309d8  mov 0xbe57c,r7
ram:000309de  jarl 0x000b8076,lp
ram:000309e2  mov 0x1,r11
ram:000309e4  br 0x00030a7c
ram:000309e6  LAB_ram_000309e6: mov 0xbe614,r6
ram:000309ec  jarl 0x0002e740,lp
ram:000309f0  mov 0x1,r11
ram:000309f2  br 0x00030a7c
ram:000309f4  LAB_ram_000309f4: mov 0xbe62c,r6
ram:000309fa  jarl 0x0002e740,lp
ram:000309fe  jarl 0x0002e5c8,lp
ram:00030a02  mov r10,r29
ram:00030a04  mov r29,r6
ram:00030a06  mov 0xbe5b0,r7
ram:00030a0c  mov 0xbe640,r8
ram:00030a12  jarl 0x000b7532,lp
ram:00030a16  mov r29,r6
ram:00030a18  jarl 0x0002e740,lp
ram:00030a1c  mov r29,r6
ram:00030a1e  mov 0xbe580,r7
ram:00030a24  movea 0x38,r0,r8
ram:00030a28  jarl 0x000b7532,lp
ram:00030a2c  mov r29,r6
ram:00030a2e  jarl 0x0002e740,lp
ram:00030a32  mov r29,r6
ram:00030a34  mov 0xbe5c8,r7
ram:00030a3a  mov 0xbe598,r8
ram:00030a40  jarl 0x000b7532,lp
ram:00030a44  mov r29,r6
ram:00030a46  jarl 0x0002e740,lp
ram:00030a4a  mov r29,r6
ram:00030a4c  mov 0xbe64c,r7
ram:00030a52  mov 0xbe5a4,r8
ram:00030a58  jarl 0x000b7532,lp
ram:00030a5c  mov r29,r6
ram:00030a5e  jarl 0x0002e740,lp
ram:00030a62  mov r29,r6
ram:00030a64  mov 0xbe668,r7
ram:00030a6a  mov 0xbe5e0,r8
ram:00030a70  jarl 0x000b7532,lp
ram:00030a74  mov r29,r6
ram:00030a76  jarl 0x0002e740,lp
ram:00030a7a  mov 0x1,r11
ram:00030a7c  LAB_ram_00030a7c: mov r11,r17
ram:00030a7e  mov r17,r11
ram:00030a80  zxb r11
ram:00030a82  mov r11,r10
ram:00030a84  ld.w 0x4[sp],lp
ram:00030a88  ld.w 0x0[sp],r29
ram:00030a8c  add 0x8,sp
ram:00030a8e  jmp [lp]
*/
