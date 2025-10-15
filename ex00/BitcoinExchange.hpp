/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymane <aymane@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 16:54:22 by aymane            #+#    #+#             */
/*   Updated: 2025/10/15 05:21:32 by aymane           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <fstream>   // for file streams
#include <string>    // for std::string
# include <sstream>


class BitcoinExchange
{
    private :
        std::map<std::string, double> data;
    
    public :
    // C.O.F
        ~BitcoinExchange();
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange& original);
        BitcoinExchange& operator=(const BitcoinExchange& original);
    // Methods
        void    loadData   (void);
        void    openData   (const char* fileName);
        bool    isValidDate(std::string     date);
        bool    isvalidVal (std::string      val);
};





#endif