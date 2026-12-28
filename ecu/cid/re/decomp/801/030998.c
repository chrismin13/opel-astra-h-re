// shell_cmd_version @ ram:00030998  (266 bytes)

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
      strcpy(param_2,&DAT_ram_000bf448);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SW version information");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,&PTR_DAT_ram_00726576_ram_000bf444);
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    shell_print("SW information: \r\n");
    uVar2 = shell_get_print_buffer();
    sprintf(uVar2,"\tSW freeze date:\t\t%s\n","25.04.2007");
    shell_print(uVar2);
    sprintf(uVar2,"\tSW version nbr:\t\t0x%x\n",0x42);
    shell_print(uVar2);
    sprintf(uVar2,"\tSW content nbr:\t\t%s\n","8.0.1/-----");
    shell_print(uVar2);
    sprintf(uVar2,"\tSW compatibility nbr:\t%s\n","4.2/6.0/-.-");
    shell_print(uVar2);
    sprintf(uVar2,"\tSW ver. label:\t\t%s\n","8.0.1_DS-2.0.3_w734.5    ");
    shell_print(uVar2);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00030998  add -0x8,sp
ram:0003099a  st.w lp,0x4[sp]
ram:0003099e  st.w r29,0x0[sp]
ram:000309a2  mov r7,r12
ram:000309a4  mov 0x0,r11
ram:000309a6  mov r6,r10
ram:000309a8  cmp 0x3,r10
ram:000309aa  bnc 0x000309b6
ram:000309ac  cmp r0,r10
ram:000309ae  be 0x000309f8
ram:000309b0  cmp 0x2,r10
ram:000309b2  be 0x000309e8
ram:000309b4  br 0x00030a8e
ram:000309b6  LAB_ram_000309b6: cmp 0x4,r10
ram:000309b8  bc 0x000309c2
ram:000309ba  be 0x000309d2
ram:000309bc  cmp 0x5,r10
ram:000309be  be 0x00030a06
ram:000309c0  br 0x00030a8e
ram:000309c2  LAB_ram_000309c2: mov r12,r6
ram:000309c4  mov 0xbf4c8,r7
ram:000309ca  jarl 0x000b8f26,lp
ram:000309ce  mov 0x1,r11
ram:000309d0  br 0x00030a8e
ram:000309d2  LAB_ram_000309d2: mov r12,r6
ram:000309d4  mov 0xbf444,r7
ram:000309da  jarl 0x000b8f3a,lp
ram:000309de  mov r10,r11
ram:000309e0  cmp r0,r11
ram:000309e2  setfe r11
ram:000309e6  br 0x00030a8e
ram:000309e8  LAB_ram_000309e8: mov r12,r6
ram:000309ea  mov 0xbf448,r7
ram:000309f0  jarl 0x000b8f26,lp
ram:000309f4  mov 0x1,r11
ram:000309f6  br 0x00030a8e
ram:000309f8  LAB_ram_000309f8: mov 0xbf4e0,r6
ram:000309fe  jarl 0x0002e752,lp
ram:00030a02  mov 0x1,r11
ram:00030a04  br 0x00030a8e
ram:00030a06  LAB_ram_00030a06: mov 0xbf4f8,r6
ram:00030a0c  jarl 0x0002e752,lp
ram:00030a10  jarl 0x0002e5da,lp
ram:00030a14  mov r10,r29
ram:00030a16  mov r29,r6
ram:00030a18  mov 0xbf47c,r7
ram:00030a1e  mov 0xbf50c,r8
ram:00030a24  jarl 0x000b83e2,lp
ram:00030a28  mov r29,r6
ram:00030a2a  jarl 0x0002e752,lp
ram:00030a2e  mov r29,r6
ram:00030a30  mov 0xbf44c,r7
ram:00030a36  movea 0x42,r0,r8
ram:00030a3a  jarl 0x000b83e2,lp
ram:00030a3e  mov r29,r6
ram:00030a40  jarl 0x0002e752,lp
ram:00030a44  mov r29,r6
ram:00030a46  mov 0xbf494,r7
ram:00030a4c  mov 0xbf464,r8
ram:00030a52  jarl 0x000b83e2,lp
ram:00030a56  mov r29,r6
ram:00030a58  jarl 0x0002e752,lp
ram:00030a5c  mov r29,r6
ram:00030a5e  mov 0xbf518,r7
ram:00030a64  mov 0xbf470,r8
ram:00030a6a  jarl 0x000b83e2,lp
ram:00030a6e  mov r29,r6
ram:00030a70  jarl 0x0002e752,lp
ram:00030a74  mov r29,r6
ram:00030a76  mov 0xbf534,r7
ram:00030a7c  mov 0xbf4ac,r8
ram:00030a82  jarl 0x000b83e2,lp
ram:00030a86  mov r29,r6
ram:00030a88  jarl 0x0002e752,lp
ram:00030a8c  mov 0x1,r11
ram:00030a8e  LAB_ram_00030a8e: mov r11,r17
ram:00030a90  mov r17,r11
ram:00030a92  zxb r11
ram:00030a94  mov r11,r10
ram:00030a96  ld.w 0x4[sp],lp
ram:00030a9a  ld.w 0x0[sp],r29
ram:00030a9e  add 0x8,sp
ram:00030aa0  jmp [lp]
*/
